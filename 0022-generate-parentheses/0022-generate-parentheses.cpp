class Solution {
public:
    void print(vector<string>& ans, string s, int open, int close, int n) {
        if(s.length() == 2*n)  {
            ans.push_back(s);
            return;
        }
        if(open < n)    {
            // string s1 = s;
            // s1.push_back('(');
            print(ans, s+"(", open+1, close, n);
        }

        if(open > close)    {
            // string s2 = s;
            // s2.push_back(')');
            print(ans, s+")", open, close+1, n);
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        // string s = "";
        int open = 0;
        int close = 0;
        print(ans, "", open, close, n);
        return ans;
    }
};