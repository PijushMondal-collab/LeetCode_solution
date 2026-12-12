class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();

        int firstmax=nums[0];
        int secondmax=0;
        for(int i=1;i<n;i++){
            if(abs(nums[i])>abs(firstmax)){
                secondmax=firstmax;
                firstmax=nums[i];
            }
            else if(abs(nums[i])>abs(secondmax)){
                secondmax=nums[i];
            }
        }

        return max({1ll*firstmax*secondmax*1e5, 1ll*firstmax*secondmax*-1e5});
    }
};


