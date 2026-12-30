class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n=s.size();
        // if(n&1)return false; // if n is odd then false;
        
        for(int i=0;i<n/2;i++){
            string substring=s.substr(0,i+1);
            int times=n/(i+1);
            string ans="";
            while(times--){
                ans+=substring;
            }
            if(ans==s)return true;
        }
        return false;
    }
};

// even+even=even
// odd+odd=ev
