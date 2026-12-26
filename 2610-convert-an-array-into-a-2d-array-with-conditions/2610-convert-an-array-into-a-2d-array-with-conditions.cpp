class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        unordered_map<int,int>mpp;
        for(auto& x:nums){
            mpp[x]++;
        }
        vector<vector<int>>ans;
        while(!mpp.empty()){
            vector<int>res;
            for(auto it=mpp.begin();it!=mpp.end();){
                res.push_back(it->first);
                it->second--;
                if(it->second==0){
                    it=mpp.erase(it);
                }
                else it++;
            }
            ans.push_back(res);
        }
        return ans;
    }
};
//   {1,2,3,4} {1,3} {1}


