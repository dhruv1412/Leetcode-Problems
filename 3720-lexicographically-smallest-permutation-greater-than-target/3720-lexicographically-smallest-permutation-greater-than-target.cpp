class Solution {
public:
    string lexGreaterPermutation(string s, string target) {
        int n = s.length();
        vector<int> freq(26, 0);
        
        for(char c : s) {
            freq[c - 'a']++;
        }

        string temp = "";
        for(int i = 0; i < n; ++i) {
            bool placed = false;
            for(int c = 0; c < 26; ++c) {
                if(freq[c] > 0) {
                    temp.push_back(c + 'a');
                    freq[c]--;
                    string best_suffix = "";
                    for(int d = 25; d >= 0; --d) {
                        best_suffix.append(freq[d], d + 'a');
                    }

                    string candidate = temp + best_suffix;
                    if (candidate + target > target + candidate) {
                        placed = true;
                        break; 
                    }
                    freq[c]++;
                    temp.pop_back();
                }
            }

            if(!placed) {
                return "";
            }
        }
        return temp;
    }
};