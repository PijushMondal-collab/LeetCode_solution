class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end(),[](const int &a, const int &b ){
            return abs(a)<abs(b);
        });

        int firstmax=nums[n-1];
        int secondmax=nums[n-2];

        return max({1ll*firstmax*secondmax*1e5, 1ll*firstmax*secondmax*-1e5});
    }
};


