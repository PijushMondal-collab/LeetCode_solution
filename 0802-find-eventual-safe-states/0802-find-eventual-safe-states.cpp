class Solution {
public:
    bool dfscount(int i,vector<int>&vis,vector<int>&pathvis,vector<vector<int>>& graph){
        vis[i]=1;
        pathvis[i]=1;

        for(auto it:graph[i]){
                if(!vis[it]){
                    if(dfscount(it,vis,pathvis,graph)==true){
                        return true;
                    }
                }
                else if(pathvis[it]){
                    return true;
                }

        }
            pathvis[i]=0;
            return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>vis(n,0);
        vector<int>pathvis(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfscount(i,vis,pathvis,graph);
            }
        }

        vector<int>safenodes;
        for(int i=0;i<n;i++){
            if(pathvis[i]==0){
                safenodes.push_back(i);
            }
        }
        return safenodes;
    }
};