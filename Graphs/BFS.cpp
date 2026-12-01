class Solution {
  public:
    void bfs2(int src, vector<vector<int>> &adj, vector<bool>& vis, vector<int>& ans){
        queue<int> q;
        vis[src] = true;
        q.push(src);
        while(q.size() > 0){
            int front = q.front();
            q.pop();
            ans.push_back(front);
            for(int node : adj[front]){
                if(!vis[node]){
                    q.push(node);
                    vis[node] = true;
                }
            }
        }
    }
    vector<int> bfs(vector<vector<int>> &adj) {
        int n = adj.size();
        vector<bool> vis(n,false);
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(!vis[i]) bfs2(i,adj,vis,ans);
        }
        return ans;
    }
};
