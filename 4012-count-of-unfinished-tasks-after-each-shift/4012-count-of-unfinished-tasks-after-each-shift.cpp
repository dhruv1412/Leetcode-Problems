#define ll long long
class Solution {
public:
    vector<int> countTasks(vector<int>& tasks, vector<int>& shifts) {
        int n = tasks.size();
        vector<int> ans(shifts.size());
        vector<ll> pref(n);
        pref[0] = tasks[0];
        for(int i = 1; i < n; i++) {
            pref[i] = pref[i-1] +tasks[i];
        }

        ll left = 0;
        for(int i = 0; i < shifts.size(); i++) {
            ll x = shifts[i] + left;
            auto it = upper_bound(pref.begin(), pref.end(), x) - pref.begin();

            if(it != n) left = x;
            else  left = 0;
            ans[i] = n-it;
        }

        return ans;
    }
};