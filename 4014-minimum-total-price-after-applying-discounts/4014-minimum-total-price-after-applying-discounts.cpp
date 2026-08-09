class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& discounts) {
        sort(prices.rbegin(), prices.rend());
        sort(discounts.rbegin(), discounts.rend());
        
        double ans = 0;
        for(int i = 0; i < prices.size(); i++)  {
            if(i < discounts.size())    {
                ans += ((double)prices[i] * ((double)100 - (double)discounts[i]))/(double)100;
            }
            else    {
                ans += (double)prices[i];
            }
        }

        return ans;
    }
};