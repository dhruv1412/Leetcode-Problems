class Solution {
public:
    bool sumGame(string nums) {
        int missLeft = 0, missRight = 0;
        int sumLeft = 0, sumRight = 0;

        for(int i = 0; i < nums.size(); i++)    {
            if(nums[i] == '?')  {
                if(i < nums.size()/2)   missLeft++;
                else    missRight++;
            } 
            else    {
                if(i < nums.size()/2)   sumLeft += nums[i]-'0';
                else    sumRight += nums[i]-'0';
            }
        }

        if((missLeft + missRight)%2)    return true;
        else    {
            if((sumRight-sumLeft) != (missLeft-missRight)/2*9)    return true;
            else    return false;
        }
    }
};