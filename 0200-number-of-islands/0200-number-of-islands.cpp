class Solution {
public:
    void dfs(int i,int j, vector<vector<char>>& grid, vector<vector<int>>&vis){
        int n = grid.size();
        int m  = grid[0].size();
        vis[i][j] = 1;
        if(i>0 && grid[i-1][j]=='1' && !vis[i-1][j]){
            dfs(i-1,j,grid,vis);
        }
        if(i+1<n && grid[i+1][j]=='1' && !vis[i+1][j]){
            dfs(i+1,j,grid,vis);
        }
        if(j>0 && grid[i][j-1]=='1' && !vis[i][j-1]){
            dfs(i,j-1,grid,vis);
        }
        if(j+1<m && grid[i][j+1]=='1' && !vis[i][j+1]){
            dfs(i,j+1,grid,vis);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int count = 0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(grid[i][j]=='1' && !vis[i][j]){
                    count++;
                    dfs(i,j,grid,vis);
                }
            }
        }
        return count;
    }
};