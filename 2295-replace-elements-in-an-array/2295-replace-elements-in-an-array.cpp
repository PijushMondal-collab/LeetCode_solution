class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++){
            int oldval=operations[i][0];
            int newval=operations[i][1];
            int index=mpp[oldval];
            nums[index]=newval;
            mpp.erase(oldval);
            mpp[newval]=index;
        }
        return nums;

    }
};