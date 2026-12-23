class Solution {
public:
    long long appealSum(string s) {
        vector<int>lastseen(26,-1);
        int n=s.size();
        long long totalappeal=0;
        for(int i=0;i<n;i++){
            char ch=s[i]-'a';
            totalappeal +=1ll*(i-lastseen[ch])*(n-i);
            lastseen[ch]=i;
        }
        return totalappeal;
    }
    
};