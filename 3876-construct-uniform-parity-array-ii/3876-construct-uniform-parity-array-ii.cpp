class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int min_odd = INT_MAX;
        int odd_count = 0;

        for(int num : nums1) {
            if(num % 2 != 0) {
                odd_count++;
                min_odd = min(min_odd, num);
            }
        }

        if(odd_count == 0) return true;

        for(int num : nums1) {
            if(num % 2 == 0 && num <= min_odd) {
                return false;
            }
        }

        return true;
    }
};
