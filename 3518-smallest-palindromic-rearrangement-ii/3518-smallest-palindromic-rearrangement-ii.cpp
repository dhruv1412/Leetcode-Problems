class Solution {
    inline static vector<vector<int>> C;
    inline static const int INF = 1e6 + 7;
    
    static void init() {
        if (!C.empty()) return;
        C.resize(5005);
        for(int i = 0; i <= 5000; i++){
            C[i].resize(i + 1, 1);
            for(int j = 1; j < i; j++){
                C[i][j] = C[i-1][j-1] + C[i-1][j];
                if (C[i][j] > INF) C[i][j] = INF;
            }
        }
    }
    
    long long multinomial(const vector<int>& f) {
        long long ways = 1;
        int sum = 0;
        for (int i = 0; i < 26; i++) {
            if (f[i] == 0) continue;
            sum += f[i];
            ways *= C[sum][f[i]];
            if (ways > INF) return INF;
        }
        return ways;
    }

public:
    string smallestPalindrome(string s, int k) {
        init();

        vector<int> freq(26, 0);
        for (char c : s) freq[c - 'a']++;

        vector<int> half_freq(26, 0);
        string mid_char = "";
        
        for (int i = 0; i < 26; i++) {
            if (freq[i] % 2 != 0) {
                mid_char += (char)(i + 'a');
            }
            half_freq[i] = freq[i] / 2;
        }
        
        long long total_ways = multinomial(half_freq);
        if (k > total_ways) return "";
        
        string first_half = "";
        int half_len = s.length() / 2;
        
        for (int i = 0; i < half_len; i++) {
            for (int c = 0; c < 26; c++) {
                if (half_freq[c] > 0) {
                    half_freq[c]--; 
                    long long ways = multinomial(half_freq);
                    
                    if (ways < k) {
                        k -= ways;
                        half_freq[c]++; // Backtrack 
                    } else {
                        first_half += (char)(c + 'a');
                        break;
                    }
                }
            }
        }
        
        string second_half = first_half;
        reverse(second_half.begin(), second_half.end());
        
        return first_half + mid_char + second_half;
    }
};