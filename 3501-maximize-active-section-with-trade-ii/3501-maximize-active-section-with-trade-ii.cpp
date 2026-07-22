class RMQ {

    int n;
    int block_size;
    int blocks;
    vector<int> a;
    vector<int> block_mx;

public:

    RMQ(const vector<int>& a) : a(a) {

        n = a.size();
        block_size = sqrt(n) + 1;
        blocks = (n + block_size - 1) / block_size;
        block_mx.assign(blocks, 0);

        for (int i = 0; i < n; i++) {

            int& block = block_mx[i / block_size];
            block = max(block, a[i]);
        }
    }

    int query(int l, int r) {

        int mx = 0;
        while (l <= r) {
            if (l % block_size == 0 && l + block_size - 1 <= r) {
                mx = max(mx, block_mx[l / block_size]);
                l += block_size;
            } else {
                mx = max(mx, a[l++]);
            }
        }
        return mx;
    }
};

class Solution {
public:
    vector<int> maxActiveSectionsAfterTrade(string s, vector<vector<int>>& queries) {

        int n = s.size();
        int ones = 0;
        for (char c : s) ones += (c - '0');

        vector<pair<int, int>> intervals; // zero_run intervals

        for (int i = 0; i < n;) {

            if (s[i] == '1') {
                i++;
                continue;
            }
            int j = i;
            while (j < n && s[j] == '0') {
                j++;
            }
            intervals.push_back({i, j - 1});
            i = j;
        }

        int cnt_runs = intervals.size();

        if (cnt_runs < 2) {
            return vector<int>(queries.size(), ones);
        }

        vector<int> gains;

        for (int i = 0; i + 1 < cnt_runs; i++) {
            int pre = intervals[i].second - intervals[i].first + 1;
            int suff = intervals[i + 1].second - intervals[i + 1].first + 1;
            gains.push_back(pre + suff);
        }

        RMQ range_max(gains);
        vector<int> ans;
        ans.reserve(queries.size());

        for (const auto& q : queries) {

            int l = q[0], r = q[1];

            // first intervals >= {l,INT_MIN}, so first interval with left end at least l
            int first = lower_bound(intervals.begin(), intervals.end(), make_pair(l,INT_MIN)) - intervals.begin();
            // intervals with left end less than l, right end >= l
            if(first > 0 && intervals[first - 1].second >= l) first--;

            // interval > {r,INT_MAX} - 1, so rightmost interval with left endpoint <= r
            int last = upper_bound(intervals.begin(), intervals.end(), make_pair(r,INT_MAX)) - intervals.begin() - 1;

            if(first >= cnt_runs || last < 0 || first >= last){ ans.push_back(ones); continue; }

            int first_len = min(r, intervals[first].second) - max(l, intervals[first].first) + 1;
            int last_len = min(r, intervals[last].second) - max(l, intervals[last].first) + 1;

            int best_gain = 0;

            if(first == last - 1){
                ans.push_back(ones + first_len + last_len);
                continue;
            }

            int first_run = first_len + intervals[first+1].second - intervals[first+1].first + 1;
            int last_run = last_len + intervals[last-1].second - intervals[last-1].first + 1;
            best_gain = max({best_gain, first_run, last_run});

            if(first + 1 <= last - 2){
                best_gain = max(best_gain, range_max.query(first + 1, last - 2));
            }

            ans.push_back(ones + best_gain);
        }

        return ans;
    }
};

/*
this question needs revision! didn't solve fully on my own
mainly its only the start and end zero runs that will be clipped
the constraint that we tread even a substring as augmented by 1's makes life
easy.

will need to use sparse table / segtree

SparseTable:

- preprocessed ds for range min/max queries
O(nlogn) preprocessing
dp[i][j] = result (min/max) over the range [i, i + 2^j - 1]
dp[i][j] = min(dp[i][j-1], dp[i + 2^(j-1)][j-1])
we do need idempotent operations

i think sqrt decomposition may be slower but closer to my thought process and
previous soln with run_lengths

*/