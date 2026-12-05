class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int ans = 0;
        while(numChildren >= 8)  {
            int tot = 12;
            if(numAdults < 4)   tot -= numAdults;
            else    tot -= 4;
            numChildren -= tot;
            numAdults -= (12-tot);
            // cout << numAdults << " " << numChildren << endl;
            if(numChildren >= 0)    ans += 5;
        }
        return ans;
    }
};