class Solution {
public:
    string smallestPalindrome(string s) {
        string m = "";
        vector<int> freq(26);
        for(int i = 0; i < s.length(); i++) {
            freq[s[i]-'a']++;
        }
        for(int i = 0; i < s.length(); i++) {
            if(freq[s[i]-'a'] % 2)  {
                m += s[i];
                s.erase(s.begin()+i);
                break;
            }
        }
        sort(s.begin(), s.end());
        string f = "", b = "";
        for(int i = 0; i < s.length(); i++) {
            if(i%2) {
                b += s[i];
            }
            else    {
                f += s[i];
            }
        }
        reverse(b.begin(), b.end());
        return f+m+b;
    }
};