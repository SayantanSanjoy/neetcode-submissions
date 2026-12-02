class Solution {
public:
    int perimeter=0;
    void dfs(vector<vector<int>>&grid, int r, int c){
        if(r<0||r>=grid.size()||c<0||c>=grid[0].size()){
            perimeter++;
            return;
        }
        if(grid[r][c]==0){
            perimeter++;
            return;
        }
        if(grid[r][c]==2){
            return;
        }
        grid[r][c]=2;
        dfs(grid,r+1,c);
        dfs(grid,r-1,c);
        dfs(grid,r,c-1);
        dfs(grid,r,c+1);
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        for(int r=0;r<grid.size();r++){
            for(int c=0;c<grid[0].size();c++){
                if(grid[r][c]==1){
                    dfs(grid,r,c);
                    return perimeter;
                }
            }
        }
    }
};