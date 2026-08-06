class Solution {
public:
    int smallestNumber(int n, int t) {
        int ans = n;
        for(int i = n; i <= (n+9)/10*10; i++)   {
            int temp = i;
            int prod = 1;
            while(temp > 0) {
                prod *= temp%10;
                temp /= 10;
            }
            
            if(prod % t == 0)    {
                ans = i;
                break;
            }
        }
        return ans;
    }
};