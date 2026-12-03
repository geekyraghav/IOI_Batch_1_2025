class Solution {
  public:
    bool bfs(int src, vector<vector<int>>& adj, vector<bool>& vis){
        queue<pair<int,int>> q;
        vis[src] = true;
        q.push({src,-1});
        while(q.size() > 0){
            pair<int,int> front = q.front();
            q.pop();
            int n = front.first, parent = front.second;
            for(int node : adj[n]){
                if(vis[node] && node != parent) return true;
                if(!vis[node]){
                    vis[node] = true;
                    q.push({node,n});
                }
            }
        }
        return false;
    }
    bool isCycle(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<bool> vis(n,false);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                bool ans = bfs(i,adj,vis);
                if(ans) return true;
            }
        }
        return false;
    }
};
