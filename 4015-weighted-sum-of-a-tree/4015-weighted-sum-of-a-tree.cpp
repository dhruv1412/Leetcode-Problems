typedef long long ll;
class Solution {
public:
    // tree ds
    ll n;
    vector<vector<ll>> g;
    vector<ll> dist, vis;
    void bfs(ll nn)  {
        vis = vector<ll> (n, 0);
        dist = vector<ll> (n, 1e18);
        queue<ll> q;

        dist[nn] = 0;
        q.push(nn);
        while(!q.empty())   {
            ll curr = q.front();
            q.pop();

            if(vis[curr]) continue;
            vis[curr] = 1;

            for(auto v : g[curr]) {
                if(!vis[v] && dist[v] > dist[curr] + 1)   {
                    dist[v] = dist[curr] + 1;
                    q.push(v);
                }
            }
        }

        
    }

    long long weightedSum(vector<int>& parent, vector<int>& nums) {
        n = parent.size();
        g.resize(n);
        for(int i = 1; i < parent.size(); i++)  {
            g[parent[i]].push_back(i);
        }

        // for(int i = 0; i < n; i++)  {
        //     for(auto j : g[i])  cout << j << " ";
        //     cout << endl;
        // }

        bfs(0);
        ll ans = 0;
        ll h = *max_element(dist.begin(), dist.end());
        for(int i = 0; i < dist.size(); i++) {
            ans += (((ll)nums[i])*(h-dist[i]+1));
        }
        return ans;
    }
};