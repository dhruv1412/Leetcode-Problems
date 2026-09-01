class Solution {
public:
    struct State {
        int r;
        int c;
        int e; // energy 
        int l; // litter collected
    };

    static constexpr int dir[5] = {1,0,-1,0,1};
    

    int minMoves(vector<string>& classroom, int energy) {

        int m = classroom.size();
        int n = classroom[0].size();

        int sr, sc;
        vector<vector<int>> litter_id(m, vector<int>(n, -1));
        int lid = 0;
        for(int i = 0; i < m; i++) for(int j = 0; j < n; j++) {
            if(classroom[i][j] == 'S') {sr = i; sc = j;}
            else if(classroom[i][j] == 'L') {litter_id[i][j] = lid++;}
        }
        int all = (1 << lid) - 1;

        unordered_map<int,int> best;

        auto id = [&](int r, int c, int l){
            return ((r * n + c) << lid) | l;
        };

        State start = {sr,sc,energy,0};


        queue<pair<State,int>> q;
        q.push({start, 0});
        best[id(sr,sc,0)] = energy;


        while(!q.empty()){

            auto [s,d] = q.front();
            q.pop();
            if(s.l == all) return d;
            if(s.e == 0) continue; // no energy to make any moves;

            for(int k = 0; k < 4; k++){
                int nr = s.r + dir[k];
                int nc = s.c + dir[k+1];
                if(nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
                if(classroom[nr][nc] == 'X') continue;
                int ne = (classroom[nr][nc] == 'R') ? energy : (s.e - 1);
                int nl = s.l;
                if(classroom[nr][nc] == 'L') nl |= (1 << (litter_id[nr][nc]));
                State nxt = {nr, nc, ne, nl};
                int nid = id(nr,nc,nl);
                if(!best.count(nid) || best[nid] < ne){
                    q.push({nxt, d + 1});
                    best[nid] = ne;
                }
            }
        }

        return -1;
    }
};