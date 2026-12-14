class Solution {
public:

    long long getdigitsum(int num){
        int rem=0;
        int sum=0;
        while(num>0){
            rem=num%10;
            sum+=rem;
            num=num/10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<long long> digitsum(n);
        unordered_map<long long,vector<int>>mpp;
        for(int i=0;i<n;i++){
            digitsum[i]=getdigitsum(nums[i]);
            mpp[digitsum[i]].push_back(i);
        }

        long long count=0;

        for(int i=0;i<n;i++){
            auto& idxlist=mpp[digitsum[i]];

            auto it=lower_bound(idxlist.begin(),idxlist.end(),i+d);
            count+=idxlist.end()-it;
        }
        return count;
        
         
        
    }
};


