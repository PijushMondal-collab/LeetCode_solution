class Solution {
public:

    void solve(vector<int>& nums,vector<int>ds,vector<vector<int>>&result,vector<int>track){
        if(ds.size()==nums.size()){
            result.push_back(ds);
        }

        for(int i=0;i<nums.size();i++){
            if(track[i]==0){
                track[i]=1;
                ds.push_back(nums[i]);
                solve(nums,ds,result,track);
                ds.pop_back();
                track[i]=0;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>result;
        vector<int>ds;
        vector<int>track(n,0);
        solve(nums,ds,result,track);
        return result;
    }
};