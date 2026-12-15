class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();

        vector<vector<int>>visited(n,vector<int>(m,0));
        vector<vector<int>>result;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!visited[i][j]&& land[i][j]==1){
                    int row=i;
                    int col=j;

                    while(row+1<n && land[row+1][col]==1){
                        row++;
                    }
                    while(col+1<m && land[row][col+1]==1){
                        col++;
                    }

                    for(int k=i;k<=row;k++){
                        for(int l=j;l<=col;l++){
                            visited[k][l]=1;
                        }
                    }
                    result.push_back({i,j,row,col});
                }
            }
        }
        return result;
    }
};