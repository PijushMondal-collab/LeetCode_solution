class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        vector<int>adj[numCourses];
        int n=prerequisites.size();
        vector<int>indegree(numCourses,0);
        //set up adjacency matrix

        //b1->a1 a1===0 b1===1;
        for(int i=0;i<n;i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }

        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0)q.push(i);
        }

        vector<int>toposortarr;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            toposortarr.push_back(node);
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }

        return toposortarr.size()==numCourses;
        

    }
};