class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long sufsum=0;
        int n=s.size();
        vector<long long>suffix(n);
        for(int i=n-1;i>=0;i--){
            sufsum+=shifts[i];
            suffix[i]=sufsum;
        }

        string result="";
        for(int i=0;i<n;i++){
            char ch='a' + (s[i] - 'a' + suffix[i]) % 26;
            result.push_back(ch);
        }
        return result;

    }
};