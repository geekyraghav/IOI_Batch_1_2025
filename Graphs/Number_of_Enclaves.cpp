class Solution {
public: 
    typedef pair<int,int> pii;
    int numEnclaves(vector<vector<int>>& arr) {
        int m = arr.size(), n = arr[0].size();
        queue<pii> q;
        for(int j=0;j<n;j++){
            if(arr[0][j] == 1){
                q.push({0,j});
                arr[0][j] = -1; // visited
            }
            if(arr[m-1][j] == 1){
                q.push({m-1,j});
                arr[m-1][j] = -1; // visited
            }
        }
        for(int i=0;i<m;i++){
            if(arr[i][0] == 1){
                q.push({i,0});
                arr[i][0] = -1; // visited
            }
            if(arr[i][n-1] == 1){
                q.push({i,n-1});
                arr[i][n-1] = -1; // visited
            }
        }
        while(q.size() > 0){
            pii front = q.front();
            q.pop();
            int r = front.first, c = front.second;
            // up (r-1,c)
            if(r-1 >= 0 && arr[r-1][c] == 1){
                q.push({r-1,c});
                arr[r-1][c] = -1;
            }
            // down (r+1,c)
            if(r+1 < m && arr[r+1][c] == 1){
                q.push({r+1,c});
                arr[r+1][c] = -1;
            }
            // left (r,c-1)
            if(c-1 >= 0 && arr[r][c-1] == 1){
                q.push({r,c-1});
                arr[r][c-1] = -1;
            }
            // right (r,c+1)
            if(c+1 < n && arr[r][c+1] == 1){
                q.push({r,c+1});
                arr[r][c+1] = -1;
            }
        }
        int count = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(arr[i][j] == 1) count++;
                if(arr[i][j] == -1) arr[i][j] = 1;
            }
        }
        return count;
    }
};
