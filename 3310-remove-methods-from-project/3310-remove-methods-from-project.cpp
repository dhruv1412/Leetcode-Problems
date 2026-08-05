class Solution {
public:
    vector<vector<int>> g;
    vector<int> vis;
    void dfs(int node, vector<int>& inDeg)  {
        vis[node] = 1;
        for(auto v : g[node])   {
            inDeg[v]--;
            if(!vis[v]) {
                dfs(v, inDeg);
            }
        }
    }

    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
        vector<int> inDeg(n, 0);
        g.resize(n);
        vis.assign(n, 0);
        for(int i = 0; i < invocations.size(); i++) {
            g[invocations[i][0]].push_back(invocations[i][1]);
            inDeg[invocations[i][1]]++;
        }

        dfs(k, inDeg);
        for(int i = 0; i < n; i++)  {
            cout << inDeg[i] << " " << vis[i] << endl;
        }
        cout << endl;

        vector<int> ans;
        bool flag = false;
        for(int i = 0; i < n; i++)  {
            if(!vis[i]) ans.push_back(i);
            else if(vis[i] && inDeg[i] > 0)  {
                flag = true;
            }
        }
        if(flag)    {
            for(int i = 0; i < n; i++)  {
                if(vis[i])  ans.push_back(i);
            }
        }
        return ans;
    }
};