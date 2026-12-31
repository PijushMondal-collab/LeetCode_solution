class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        if(grid[0][0]==1||grid[n-1][m-1]==1)return -1;
       if(n==1&& m==1)return 1; 

        vector<vector<int>>dist(n,vector<int>(m,1e9));
        queue<pair<int,pair<int,int>>>que;
        que.push({1,{0,0}});
        int delrow[]={-1,-1,0,1,1,1,0,-1};
        int delcol[]={ 0,1,1,1,0,-1,-1,-1};
        while(!que.empty()){
            auto it=que.front();
            int dis=it.first;
            int row=it.second.first;
            int col=it.second.second;
            que.pop();
            for(int i=0;i<8;i++){
                int nrow= row+ delrow[i];
                int ncol=col + delcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==0 && 1+dis<dist[nrow][ncol]){
                    dist[nrow][ncol]=1+dis;
                    if(nrow==n-1 && ncol==m-1)return 1+dis;
                    que.push({1+dis,{nrow,ncol}});
                }
            }
        }
        return -1;
    }
};
