class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        string s = "";
        while(num != 0)    {
            if(sum > 9) {
                s += '9';
                sum -= 9;
            }
            else    {
                s += (sum+'0');
                sum -= sum;
            }
            num--;
        }
        if(sum > 0) return "";
        else    return s;
    }
};