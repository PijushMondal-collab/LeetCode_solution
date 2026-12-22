class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mpp;
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(mpp.count(nums[i])!=0){
                count+=1;
            }
            mpp[nums[i]]++;
        }
        return count;
    }
};
// 1-2
// 2-1
