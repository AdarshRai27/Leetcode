class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis) {
        vis[node] = 1;

        for(auto x : adj[node]) {
            if(!vis[x]) {
                dfs(x, adj, vis);
            }
        }
    }

    int makeConnected(int n, vector<vector<int>>& connections) {
        int m = connections.size();

        if(m < n - 1) return -1;

        vector<vector<int>> adj(n);

        for(auto x : connections) {
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }

        vector<int> vis(n, 0);
        int components = 0;

        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                components++;
                dfs(i, adj, vis);
            }
        }

        return components - 1;
    }
};