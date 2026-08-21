typedef long long ll;
class Solution {
public:
    bool check(vector<int>& nums, int k, ll mid)  {
        int n = nums.size();
        ll kCount = 0;

        for(int mask = 1; mask < (1 << n); mask++)  {
            ll curr_lcm = 1;
            bool overflow = false;

            for(int i = 0; i < n; i++)  {
                if(mask & (1 << i)) {
                    ll element = nums[i];
                    ll g = gcd(curr_lcm, element);
                    
                    if((curr_lcm/g) > mid/element)   {
                        overflow = true;
                        break;
                    }
                    
                    curr_lcm = (curr_lcm/g)*element;
                }
            }

            if(overflow || curr_lcm > mid)   {
                continue;
            }

            int set_bits = __builtin_popcount(mask);
            if(set_bits % 2 == 1)   {
                kCount += (mid/curr_lcm); 
            }
            else    {
                kCount -= (mid/curr_lcm); 
            }
        }

        if(kCount >= k) return true;
        else    return false;
    }

    long long findKthSmallest(vector<int>& coins, int k) {
        ll low = 1, high = (ll)k*(*min_element(coins.begin(), coins.end()));
        ll ans = -1;

        while(low <= high)  {
            ll mid = (high-low)/2 + low;
            if(check(coins, k, mid)) {
                ans = mid;
                high = mid - 1;
            }
            else    {
                low = mid + 1;
            }
        }
        return ans;
    }
};