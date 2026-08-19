class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int, vector<int>> mpp;
        for(const auto& seat : reservedSeats) {
            mpp[seat[0]].push_back(seat[1]);
        }   

        int avlSeats = 0;
        for(const auto& pair : mpp) {
            int row = pair.first;
            const vector<int>& seats = pair.second;
            bool type1 = true, type2 = true, type3 = true;
            for(int seat : seats) {
                if(seat == 2 || seat == 3 || seat == 4 || seat == 5)    type1 = false;
                if(seat == 4 || seat == 5 || seat == 6 || seat == 7)    type2 = false;
                if(seat == 6 || seat == 7 || seat == 8 || seat == 9)    type3 = false;
            }
            if(type1 && type2 && type3) avlSeats += 2;
            else if(type1 || type2 || type3)    avlSeats += 1;
        }
        return (n-mpp.size())*2 + avlSeats;
    }
};