class Solution {
public:
    int maximumLengthSubstring(string s) {
        vector<int> freq(26, 0);
        int tail = 0, head = -1;
        int ans = -1, n = s.length();
        while(tail < n) {
            // eat as much as you can
            while(head+1 < n && freq[s[head+1]-'a'] < 2)   {
                head++;
                freq[s[head]-'a']++;
            }
            // save ans 
            ans = max(ans, head-tail+1);
            // tail ++
            if(tail <= head)    {
                if(freq[s[tail]-'a'] > 0)   freq[s[tail]-'a']--;
                tail++;
            }
            else    {
                tail++;
                head = tail - 1;
            }
        }
        return ans;
    }
};