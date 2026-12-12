class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        vector<int>prefix(n,1e9);
        vector<int>suffix(n,-1);

        int j=0;
        for(int i=0;i<n;i++){

            while(j<m && t[j]!=s[i]){
                j++;
            }
            if(j==m)break;
            prefix[i]=j+1;
            j++;
        }

        j=m-1;
        for(int i=n-1;i>=0;i--){

            while(j>=0 && t[j]!=s[i]){
                j--;
            }
            if(j<0)break;
            else suffix[i]=j-1;
            j--;
        }



        for(int i=0;i<n;i++){
            int leftfree=0;
            int rightfree=m-1;
            if(i>0) leftfree=prefix[i-1];
           if(i<n-1)rightfree=suffix[i+1];
            if(leftfree<=rightfree)return true;
        }
        return false;

    }
};

// //cat 
// //chat

// 0  1  3
// 1  2  3
