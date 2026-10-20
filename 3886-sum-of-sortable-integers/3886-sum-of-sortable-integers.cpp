class Solution {
public:
    int sortableIntegers(vector<int>& nums) {
        int n = nums.size();
        vector<int> sorted_nums = nums;
        sort(sorted_nums.begin(), sorted_nums.end());
        
        long long total_sum = 0;
        
        for(int k = 1; k <= n; ++k) {
            if(n % k != 0) continue;
            
            bool possible = true;
            for(int i = 0; i < n; i += k) {
                vector<int> chunk(nums.begin()+i, nums.begin()+i+k);
                vector<int> target(sorted_nums.begin()+i, sorted_nums.begin()+i+k);
                
                vector<int> sorted_chunk = chunk;
                sort(sorted_chunk.begin(), sorted_chunk.end());
                if(sorted_chunk != target) {
                    possible = false;
                    break;
                }
                
                int drops = 0;
                for(int j = 0; j < k; ++j) {
                    if(chunk[j] > chunk[(j+1)%k]) {
                        drops++;
                    }
                }
                if(drops > 1) {
                    possible = false;
                    break;
                }
            }
            
            if(possible) {
                total_sum += k;
            }
        }
        
        return total_sum;
    }
};