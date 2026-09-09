class Solution {
public:
    long long countCommas(long long n) {
        string s = to_string(n);
        int len = s.length();

        cout << len << endl;
        if(len <= 3)    return 0;

        long long ans = 0;
        for(int i = 1; 3*i + 1 <= len; i++)  {
            if (len >= 3*i+4) {
                long long cnt = 999;
                for (int j = 0; j < 3*i; j++) {
                    cnt *= 10;
                }
                ans += i * cnt;
            }  
            else    {
                long long cnt = 1;
                for(int j = 0; j < 3*i; j++)  {
                    cnt *= 10;
                }
                ans += i * (n - cnt + 1);
            }
        }
        return ans;
    }
};