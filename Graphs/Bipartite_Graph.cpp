class Solution {
public:
    bool bfs(int src, vector<vector<int>>& adj, vector<int>& vis){
        queue<int> q;
        vis[src] = 1; // 1 means red
        q.push(src);
        while(q.size() > 0){
            int front = q.front();
            q.pop();
            for(int node : adj[front]){
                if(vis[node] == vis[front]) return false;
                if(vis[node] == 0){ // not colored
                    vis[node] = (vis[front] == 1) ? 2 : 1;
                    q.push(node);
                }
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> vis(n,0);
        for(int i=0;i<n;i++){
            if(vis[i] == 0){
                bool ans = bfs(i,adj,vis);
                if(!ans) return false;
            }
        }
        return true;
    }
};
