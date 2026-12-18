class Solution {
public:
    bool bfs(int i, vector<vector<int>>& graph, vector<int>&vis){
        queue<int>q;
        q.push(i);
        vis[i] = 0;
        
        while(!q.empty()){
            int curr = q.front();
            q.pop();

            for(auto k: graph[curr]){
                if(vis[k]==-1){
                    q.push(k);
                    vis[k] = 1-vis[curr];
                }
                else{
                    if(vis[k]==vis[curr]){
                        return false;
                    }
                }
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int>vis(n,-1);

        for(int i = 0; i<n; i++){
            if(vis[i]==-1){
                if(!bfs(i,graph,vis)){
                    return false;
                }
            }
        }
        return true;
    }
};