class Solution {
public:
    void bfs2(int src, vector<vector<int>> &adj, vector<bool>& vis){
        queue<int> q;
        vis[src] = true;
        q.push(src);
        while(q.size() > 0){
            int front = q.front();
            q.pop();
            for(int node : adj[front]){
                if(!vis[node]){
                    q.push(node);
                    vis[node] = true;
                }
            }
        }
    }
    
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<vector<int>> adj(n,vector<int>(0));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j] == 1){ // i to j is edge
                    adj[i].push_back(j);
                }
            }
        }
        int count = 0; // extra
        vector<bool> vis(n,false);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                bfs2(i,adj,vis);
                count++; // extra
            } 
        }
        return count;
    }
};
