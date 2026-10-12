class Solution {
public:
    int maxSum(vector<int>& nums, int k) {
        vector<string> s;
        for(int i = 0; i < nums.size(); i++)    {
            string num = bitset<32>(nums[i]).to_string();
            s.push_back(num);
        }

        int n = s.size();
        int m = s[0].size();
        for(int col = 0; col < m; col++)    {
            string cur = "";
            for(int row = 0; row < n; row++)    {
                cur += s[row][col];
            }
            sort(cur.begin(), cur.end());

            for(int row = 0; row < n; row++)    {
                s[row][col] = cur[row];
            }
        }

        long ans = 0;
        for(int i = 0; i < k; i++)  {
            int num = stoi(s[n-i-1], nullptr, 2);
            // cout << num << " " << s[n-i-1] << endl;
            long sq = 1LL*num*num;
            ans = (ans%(1000000007) + sq%(1000000007))%(1000000007);
        }
        return (int)ans%(1000000007);
    }
};