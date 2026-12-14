class Solution {
public:

    int countinvertedgrids(vector<vector<int>>grid){
         int n=grid.size();
        int m=grid[0].size();
// upright matrix
        int result=0;
        for(int row=1;row<n;row++){
            for(int col=1;col<m-1;col++){
                if(grid[row][col] && grid[row-1][col]){
                    grid[row][col]=min(grid[row-1][col-1],grid[row-1][col+1])+1;
                    result+=grid[row][col]-1;
                }
            }
        }
        return result;
    }
    int countPyramids(vector<vector<int>>& grid) {

        int result= countinvertedgrids(grid);
        reverse(grid.begin(),grid.end());
        result+=countinvertedgrids(grid);
        return result;
    }
};