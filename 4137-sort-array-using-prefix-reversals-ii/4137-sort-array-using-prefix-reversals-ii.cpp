class Solution {
public:
    int n; 
    unordered_map<string, long long> dist, vis;
    void dijkstra(string st, vector<int>& pre, vector<int>& cost)    {
        priority_queue<pair<long long, string>> pq;
        dist[st] = 0;
        pq.push({0, st});

        while(!pq.empty())  {
        auto curr = pq.top();
            pq.pop();

            if(vis.find(curr.second) != vis.end())    continue;
            vis[curr.second] = 1;

            for(int i = 0; i < pre.size(); i++) {
                string temp = curr.second;
                reverse(temp.begin(), temp.begin()+pre[i]);

                if(dist.find(temp) != dist.end())   {
                    if(dist[temp] > dist[curr.second]+cost[i])  {
                        dist[temp] = dist[curr.second]+cost[i];
                        pq.push({-dist[temp], temp});
                    }
                }
                else    {
                    dist[temp] = dist[curr.second]+cost[i];
                    pq.push({-dist[temp], temp});
                }
            }
        }
    }

    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        string st, ed = "";
        n = nums.size();
        for(int i = 0; i < n; i++)  st += nums[i]+'0';
        for(int i = 0; i < n; i++)  ed += i+'0';

        dijkstra(st, pre, cost);
        if(dist.find(ed) != dist.end()) return dist[ed];
        else    return -1;
    }
};