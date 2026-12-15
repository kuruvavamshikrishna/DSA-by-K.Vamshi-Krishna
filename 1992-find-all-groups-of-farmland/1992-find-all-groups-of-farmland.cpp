class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>& land, vector<vector<int>>& vis, vector<vector<int>>& ans, 
              int& minRow,int& minCol, int& maxRow,int& maxCol){
        int n = land.size();
        int m = land[0].size();
        vis[i][j] = 1;
        minRow = min(i,minRow);
        minCol = min(j,minCol);
        maxRow = max(i,maxRow);
        maxCol = max(j,maxCol);
    

        if(i>0 && land[i-1][j]==1 && !vis[i-1][j]){
            dfs(i-1,j,land,vis,ans,minRow,minCol,maxRow,maxCol);
        }

        if(i+1<n && land[i+1][j]==1 && !vis[i+1][j]){
            dfs(i+1,j,land,vis,ans,minRow,minCol,maxRow,maxCol);
        }

        if(j>0 && land[i][j-1]==1 && !vis[i][j-1]){
            dfs(i,j-1,land,vis,ans,minRow,minCol,maxRow,maxCol);
        }

        if(j+1<m && land[i][j+1]==1 && !vis[i][j+1]){
            dfs(i,j+1,land,vis,ans,minRow,minCol,maxRow,maxCol);
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));

        vector<vector<int>>ans;

         
        
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(land[i][j]==1 && !vis[i][j]){
                    int minRow = i,minCol = j;
                    int maxRow = i,maxCol = j;
                    dfs(i,j,land,vis,ans,minRow,minCol,maxRow,maxCol);
                    
                    ans.push_back({minRow,minCol,maxRow,maxCol});
                    
                }
            }
        }
        return ans;
    }
};