class BusBooking {
public:
    vector<vector<bool>> rows;
    vector<vector<int>> cost;
    int totalTime = 0;
    int seatBooked = 0;
    BusBooking(int n) {
        rows.resize(n, vector<bool>(4, false));
        cost.resize(n, vector<int>(4, 0));
    }
    
    void toggle(string seat) {
        int col = seat[0] - 'A';
        int row = stoi(seat.substr(1)) - 1;
        if(rows[row][col]){
            rows[row][col] = false;
            totalTime -= cost[row][col];
            cost[row][col] = 0;
            seatBooked--;
        }else{
            int time = 1;
            if(col == 0 && rows[row][1]) time = 3;
            else if(col == 3 && rows[row][2]) time = 3;

            rows[row][col] = true;
            cost[row][col] = time;
            totalTime += time;
            seatBooked++;
        }
    }
    
    int getTotalTime() {
        return totalTime;
    }
    
    int getMinTime() {  
        return seatBooked;
    }
};

/**
 * Your BusBooking object will be instantiated and called as such:
 * BusBooking* obj = new BusBooking(n);
 * obj->toggle(seat);
 * int param_2 = obj->getTotalTime();
 * int param_3 = obj->getMinTime();
 */