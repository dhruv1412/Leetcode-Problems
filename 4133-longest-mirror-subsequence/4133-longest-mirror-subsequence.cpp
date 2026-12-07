class Solution {
    static const int OFFSET = 500;
    static const int MAX_SUM = 1001; // covers sums from -500 to +500

public:
    int longestMirrorSubsequence(vector<int>& nums) {
        int n = nums.size();
        int max_k = n / 2;

        vector<vector<vector<char>>> pref(n + 1, vector<vector<char>>(max_k + 1, vector<char>(MAX_SUM, 0)));
        pref[0][0][OFFSET] = 1; // 0 elements -> sum 0

        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i]; // skip nums[i]
            int x = nums[i];
            for (int k = 1; k <= min(i + 1, max_k); k++) {
                for (int s = 0; s < MAX_SUM; s++) {
                    if (pref[i][k - 1][s]) {
                        int next_s = s + x;
                        if (next_s >= 0 && next_s < MAX_SUM) {
                            pref[i + 1][k][next_s] = 1; // take nums[i]
                        }
                    }
                }
            }
        }

        vector<vector<vector<char>>> suff(n + 1, vector<vector<char>>(max_k + 1, vector<char>(MAX_SUM, 0)));
        suff[n][0][OFFSET] = 1; // 0 elements -> sum 0

        for (int i = n - 1; i >= 0; i--) {
            suff[i] = suff[i + 1]; // skip nums[i]
            int x = nums[i];
            for (int k = 1; k <= min(n - i, max_k); k++) {
                for (int s = 0; s < MAX_SUM; s++) {
                    if (suff[i + 1][k - 1][s]) {
                        int next_s = s + x;
                        if (next_s >= 0 && next_s < MAX_SUM) {
                            suff[i][k][next_s] = 1; // take nums[i]
                        }
                    }
                }
            }
        }

        int ans = 1;
        for (int i = 0; i <= n; i++) {
            for (int k = 1; k <= max_k; k++) {
                if (2*k + 1 <= ans) continue; 

                for (int s = 0; s < MAX_SUM; s++) {
                    if (pref[i][k][s] && suff[i][k][s]) {
                        ans = max(ans, 2*k);
                    }
                    if (i < n && pref[i][k][s] && suff[i + 1][k][s]) {
                        ans = max(ans, 2*k + 1);
                    }
                }
            }
        }

        return ans;
    }
};