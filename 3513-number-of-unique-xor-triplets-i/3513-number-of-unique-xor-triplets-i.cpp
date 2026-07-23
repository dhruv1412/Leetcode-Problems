class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        if(nums.size() <= 2)  return nums.size();
        
        int n = *max_element(nums.begin(), nums.end());
        int cnt = 0;
        while(n != 0)   {
            cnt++;
            n /= 2;
        }
        return pow(2, cnt);
    }
};