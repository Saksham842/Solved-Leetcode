class Solution {
public:
    int count_inverse(vector<vector<int>> grid){
        int cnt=0;
        for(int i=1;i<grid.size();i++){
            for(int j=1;j<grid[0].size()-1;j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j]=min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    cnt+=grid[i][j]-1;
                }
            }
        }
        return cnt;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int ans=count_inverse(grid);
        reverse(grid.begin(),grid.end());
        ans+=count_inverse(grid);
        return ans;
        
    }
};