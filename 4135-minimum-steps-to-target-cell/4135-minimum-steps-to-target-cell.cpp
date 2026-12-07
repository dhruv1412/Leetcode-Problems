class Solution {
    using state = pair<int, int>;
    int ans = 1e9;
    int n, m;
    vector<vector<int>> vis, dist;
    int dx[4] = {-1, 0, 1, 0};
    int dy[4] = {0, 1, 0, -1};

public:
    vector<state> check(state curr, vector<vector<int>>& grid) {
        vector<state> neigh;
        for(int i = 0; i < 4; i++)  {
            if(grid[curr.first][curr.second] & (1 << i))   {
                int nx = curr.first + dx[i];
                int ny = curr.second + dy[i];
                if(nx >= 0 && nx < n && ny >= 0 && ny < m)    neigh.push_back({nx, ny});
                else    {
                    ans = min(ans, dist[curr.first][curr.second]+1);
                }
            }
        }
        return neigh;
    }

    void bfs(state st, vector<vector<int>>& grid)  {
        queue<state> q;
        vis = vector<vector<int>> (n, vector<int> (m, 0));
        dist = vector<vector<int>> (n, vector<int> (m, 1e9));

        dist[st.first][st.second] = 0;
        q.push(st);
        while(!q.empty())   {
            state curr = q.front();
            q.pop();

            if(vis[curr.first][curr.second])    continue;
            vis[curr.first][curr.second] = 1;

            for(auto neigh : check(curr, grid))   {
                if(!vis[neigh.first][neigh.second] && dist[neigh.first][neigh.second] > dist[curr.first][curr.second] + 1)   {
                    dist[neigh.first][neigh.second] = dist[curr.first][curr.second] + 1;
                    q.push(neigh);
                }
            }
        }
    }

    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        state st = {target[0], target[1]};
        n = grid.size(), m = grid[0].size();
        bfs(st, grid);
        if(ans == 1e9)  return -1;
        else    return ans;
    }
};