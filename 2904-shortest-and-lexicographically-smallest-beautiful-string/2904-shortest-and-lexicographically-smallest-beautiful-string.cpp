class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int len = s.size()+1;
        for(int i = 0; i < s.size(); i++)   {
            int cnt = 0;
            for(int j = i; j < s.size(); j++)   {
                if(s[j] == '1') cnt++;
                if(cnt == k)    {
                    len = min(len, j-i+1);
                    break;
                }
            }
        }
        
        vector<string> ans;
        for(int i = 0; i < s.size(); i++)   {
            int cnt = 0;
            string x = "";
            for(int j = i; j < s.size(); j++)   {
                if(s[j] == '1') cnt++;
                x += s[j];
                if(cnt == k && len == (j-i+1))    {
                    ans.push_back(x);
                }
            }
        }

        sort(ans.begin(), ans.end(), [](const string& a, const string& b) {
            return a + b < b + a;
        });
        if(ans.size() > 0)  return ans[0];
        else    return "";
    }
};