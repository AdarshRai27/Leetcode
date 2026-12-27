class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& pr) {
        vector<int>indeg(n,0);
        vector<vector<int>>adj(n);
        for(auto i:pr){
            adj[i[1]].push_back(i[0]);
            indeg[i[0]]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indeg[i]==0)q.push(i);
        }
        vector<int>ans;
        while(!q.empty()){
            int fn=q.front();q.pop();
            ans.push_back(fn);
            for(auto x:adj[fn]){
                indeg[x]--;
                if(indeg[x]==0)q.push(x);
            }
        }
        return ans.size()==n;
    }
};