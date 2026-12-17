class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<int>adj[n];
        vector<int>indegree(n,0);
        for(auto it:prerequisites){
            int course=it[0];
            int edge=it[1];
            adj[edge].push_back(course);
            indegree[course]++;
        }

        queue<int>q;
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }

        vector<int>topotupu;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            topotupu.push_back(node);
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }

        if(topotupu.size()==numCourses)return topotupu;
        return {};

    }
};
//b[1]->a[0]