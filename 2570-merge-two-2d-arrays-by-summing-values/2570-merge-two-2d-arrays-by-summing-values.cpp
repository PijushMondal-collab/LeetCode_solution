class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        vector<int>mpp(10001,0);
        for(auto & x:nums1){
            mpp[x[0]]+=x[1];
        }
        for(auto & x:nums2){
            mpp[x[0]]+=x[1];
        }

        vector<vector<int>>res;
        for(int i=0;i<mpp.size();i++){
            if(mpp[i]>0){
                res.push_back({i,mpp[i]});
            }
        }
        return res;
    }
};