class Solution {
public:
    long long largestPerimeter(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());

        // vector<long long >restsidesum(n);
        // restsidesum[0]=nums[0];
        // for(int i=1;i<n;i++){
        //     restsidesum[i]=restsidesum[i-1]+nums[i];
        // }


        // for(int i=n-1;i>=2;i--){
        //     if(nums[i]<restsidesum[i-1]){
        //         return restsidesum[i];
        //     }
        // }
        // return -1;
        long long prefsum=0;
        long long ans=0;
        for(int i=0;i<n;i++){
            
            if(i>=2 && prefsum>nums[i]){
                ans=prefsum+nums[i];
            }
            prefsum+=nums[i];
        }
        if(ans==0)return -1;
        return ans;
    }

    // //1,1,2,3,5,12,50
    //   1,2,4,7,12,
    //ans=12
};