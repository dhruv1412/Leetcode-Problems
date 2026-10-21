class Solution {
public:
    int minOperations(string s) {
        int n = s.length();
        string sorted = s;
        sort(sorted.begin(), sorted.end());

        if(s == sorted) return 0;
        else if(s[0] == sorted[0] || s[n-1] == sorted[n-1])  {
            return 1;
        }
        else    {
            if(n-2 > 0) {
                auto [lo, hi] = minmax_element(s.begin() + 1, s.end() - 1);
                return s.back() < *lo && *hi < s[0] ? 3 : 2;
            }
            else    return -1;
        }
        return -1;
    }
};