class Solution {
  public:
    bool isCyclic(vector<vector<int>>& adj){
        int n = adj.size();
                vector<int> in(n,0);
                for(int i=0;i<n;i++){
                    for(int j : adj[i]){
                        in[j]++;
                    }
                }
                queue<int> q;
                for(int i=0;i<n;i++){
                    if(in[i] == 0) q.push(i);
                }
                vector<int> topo;
                while(q.size() > 0){
                    int front = q.front();
                    q.pop();
                    topo.push_back(front);
                    for(int node : adj[front]){
                        in[node]--;
                        if(in[node] == 0) q.push(node);
                    }
                }
                return (topo.size() != n);
    }
};
