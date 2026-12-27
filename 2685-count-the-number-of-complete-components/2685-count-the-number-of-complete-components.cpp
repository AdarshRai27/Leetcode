class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis, int& nodes, int& edges) {
        vis[node] = 1;
        nodes++;
        edges += adj[node].size();

        for(auto x : adj[node]) {
            if(!vis[x]) {
                dfs(x, adj, vis, nodes, edges);
            }
        }
    }

    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for(auto x : edges) {
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }

        vector<int> vis(n, 0);
        int ans = 0;

        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                int nodes = 0, e = 0;

                dfs(i, adj, vis, nodes, e);

                if(e == nodes * (nodes - 1)) {
                    ans++;
                }
            }
        }

        return ans;
    }
};