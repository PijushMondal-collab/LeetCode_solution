class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n=arr.size();
        int m=queries.size();
        vector<long long >prefixXor(n);
        prefixXor[0]=arr[0];
        for(int i=1;i<n;i++){
            prefixXor[i]=prefixXor[i-1]^arr[i];
        }

        vector<int>result(m);
        int i=0;
        for(auto it:queries){  //it==indices
            int left=it[0];
            int right=it[1];
            if(left>0)result[i]=prefixXor[right]^prefixXor[left-1];
            else result[i]=prefixXor[right];
            i++;
        }

        return result;
    }
};