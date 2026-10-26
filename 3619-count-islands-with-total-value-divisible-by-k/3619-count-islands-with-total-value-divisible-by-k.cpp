class Solution {
public:
    bool bfs(int x, int y, int n, int m, vector<vector<int>>& grid, vector<vector<bool>>& vis, int k)   {
        queue<pair<int, int>> q;
        q.push({x, y});
        vis[x][y] = true;

        vector<int> dirx{0, 1, 0, -1};
        vector<int> diry{-1, 0, 1, 0};
        long long sum = 0;
        while(!q.empty())   {
            x = q.front().first;
            y = q.front().second;
            q.pop();
            sum += grid[x][y];
            
            for(int i = 0; i < 4; i++)  {
                int nx = x + dirx[i];
                int ny = y + diry[i];
                if(nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] > 0 && !vis[nx][ny])  {
                    vis[nx][ny] = true;
                    q.push({nx, ny});
                }
            }
        } 

        return (sum % k == 0);
    }

    int countIslands(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        for(int i = 0; i < n; i++)  {
            for(int j = 0; j < m; j++)  {
                if(grid[i][j] > 0 && !vis[i][j] && bfs(i, j, n, m, grid, vis, k))    {
                    ans++;
                }
            }
        }

        return ans;
    }
};