class Solution {
public:
    string lexPalindromicPermutation(string s, string target) {
        int n = s.length();
        vector<int> freq(26, 0);
        for(char c : s) {
            freq[c - 'a']++;
        }

        int odd_count = 0;
        char mid_char = 0;
        for(int i = 0; i < 26; i++) {
            if (freq[i] % 2 != 0) {
                odd_count++;
                mid_char = i + 'a';
            }
        } 
        if(odd_count > 1) {
            return ""; 
        }

        vector<int> half_freq(26, 0);
        for(int i = 0; i < 26; i++) {
            half_freq[i] = freq[i] / 2;
        }

        int half_n = n / 2;
        string first_half = "";
        for(int i = 0; i < half_n; i++) {
            bool placed = false;
            
            for(int c = 0; c < 26; c++) {
                if(half_freq[c] > 0) {
                    first_half.push_back(c + 'a');
                    half_freq[c]--;

                    string best_rem_first = "";
                    for(int d = 25; d >= 0; d--) {
                        best_rem_first.append(half_freq[d], d + 'a');
                    }

                    string best_first = first_half + best_rem_first;
                    string best_second = best_first;
                    reverse(best_second.begin(), best_second.end());

                    string best_palindrome = best_first;
                    if(odd_count == 1) best_palindrome += mid_char;
                    best_palindrome += best_second;

                    if(best_palindrome > target) {
                        placed = true;
                        break; 
                    }
                    half_freq[c]++;
                    first_half.pop_back();
                }
            }
            if (!placed) {
                cout << "okay" << endl;
                return "";
            }
        }

        string second_half = first_half;
        reverse(second_half.begin(), second_half.end());
        
        // cout << first_half << " " << mid_char << " " << second_half << endl;
        string result = first_half;
        if (odd_count == 1) result += mid_char;
        result += second_half;
        
        if (result <= target) {
            return "";
        }
        return result;
    }
};