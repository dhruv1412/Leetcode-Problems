class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int mini = min_element(nums.begin(), nums.end())-nums.begin();
        int maxi = max_element(nums.begin(), nums.end())-nums.begin();
        int n = nums.size();

        bool rev_min = false, rev_max = false;
        int ans1 = 0;
        // case 1 : remove min first
        if(mini >= maxi)    {
            ans1 = min(mini+1, (n-mini)+min(mini-maxi, maxi+1));
        }
        else    {
            ans1 = min((mini+1)+min(maxi-mini, n-maxi), n-mini);
        }

        // case 2 : remove max first
        int ans2 = 0;
        if(mini >= maxi)    {
            ans2 = min((maxi+1)+min(mini-maxi, n-mini), n-maxi);
        }
        else    {
            ans2 = min(maxi+1, (n-maxi)+min(maxi-mini, mini+1));
        }

        return min(ans1, ans2);
    }
};