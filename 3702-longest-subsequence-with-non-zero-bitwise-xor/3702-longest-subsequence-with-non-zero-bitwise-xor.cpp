class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int totalXor = 0;
        bool hasNonZero = false;
        
        for(int i = 0; i < nums.size(); i++) {
            totalXor ^= nums[i];
            if (nums[i] != 0) hasNonZero = true;
        }
        
        if(totalXor != 0) return nums.size();
        if(hasNonZero) return nums.size() - 1;
        
        return 0;
    }
};