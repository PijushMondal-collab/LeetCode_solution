class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mpp;

        int n=edges.size();
        // int m=edges[0].size()
        for(int i=0;i<n;i++){
            if(mpp.count(edges[i][0])>0)return edges[i][0];
            if(mpp.count(edges[i][1])>0)return edges[i][1];
            mpp[edges[i][0]]++;
            mpp[edges[i][1]]++;
        }
        return 0;
    }
};