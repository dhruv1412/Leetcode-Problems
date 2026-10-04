class Solution {
public:
    bool checkValidString(string s) {
        int mini = 0, maxi = 0;

        for(int i = 0; i < s.length(); i++) {
            if(s[i] == '(') {
                maxi++; mini++;
            }
            else if(s[i] == ')')    {
                mini--; maxi--;
            }
            else    {
                maxi++; mini--;
            }
            if(maxi < 0)    return false;
            mini = max(0, mini);
        }

        return 0 == mini;    
    }
};