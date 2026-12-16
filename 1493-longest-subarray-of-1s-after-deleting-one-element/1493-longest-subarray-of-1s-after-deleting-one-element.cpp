class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=0;
        int count0=0;
        int maxans=-1;
        while(j<n){
            if(nums[j]==0){
                count0++;
            }
            if(count0>1){
                if(nums[i]==0)count0--;
                i++;
            }
            maxans=max(maxans,j-i);
            j++;
        }
        return maxans;
    }
};