class Solution {
public:

    void dfs(int i,int j,vector<vector<int>>& land,vector<vector<int>>&visited,int& maxrow,int& maxcol){
        visited[i][j]=1;
        int n=land.size();
        int m=land[0].size();
        maxrow=max(maxrow,i);
        maxcol=max(maxcol,j);
        int row[]={-1,0,1,0};
        int col[]={0,1,0,-1};
        for(int k=0;k<4;k++){
            int nrow=i+row[k];
           int ncol=j+col[k];
           if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && land[nrow][ncol]==1 && !visited[nrow][ncol]){
                dfs(nrow,ncol,land,visited,maxrow,maxcol);
           }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>visited(n,vector<int>(m,0));
        vector<vector<int>>result;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                vector<int>group(4);
                int maxrow=-1;
                int maxcol=-1; 
                if(!visited[i][j] && land[i][j]==1){
                    group[0]=i;
                    group[1]=j;
                    dfs(i,j,land,visited,maxrow,maxcol);
                    group[2]=maxrow;
                    group[3]=maxcol;
                    result.push_back(group);
                }

            }
        }
        return result;
    }
};