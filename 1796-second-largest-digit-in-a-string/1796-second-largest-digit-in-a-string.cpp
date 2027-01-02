class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        int maxi2=-1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])&& s[i]-'0'>maxi){
                maxi2=maxi;
                maxi=s[i]-'0';
            }
            else if(isdigit(s[i]) && s[i]-'0'>maxi2 && s[i]-'0'!=maxi){
                maxi2=s[i]-'0';
            }
        }
        return maxi2;
    }
};