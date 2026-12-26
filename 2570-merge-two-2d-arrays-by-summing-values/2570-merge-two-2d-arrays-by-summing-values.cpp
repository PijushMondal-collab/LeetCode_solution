class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        map<int,int>mpp;
        for(auto & x:nums1){
            mpp[x[0]]+=x[1];
        }
        for(auto & x:nums2){
            mpp[x[0]]+=x[1];
        }

        vector<vector<int>>res;
        for(auto x:mpp){
            res.push_back({x.first,x.second});
        }
        return res;
    }
};