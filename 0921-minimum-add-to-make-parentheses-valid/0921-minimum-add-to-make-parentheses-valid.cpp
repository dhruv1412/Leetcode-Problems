class Solution {
public:
    int minAddToMakeValid(string s) {
        vector<int> a;
        int ans = 0;
        for(int i = 0; i < s.length(); i++) {
            if(s[i] == '(') {
                a.push_back(1);
            }
            else    {
                if(a.empty())   {
                    ans++;
                }
                else    {
                    a.pop_back();
                }
            }
        }
        return a.size()+ans;
    }
};