class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>mpp;
        for(auto& ch:t){
            mpp[ch]++;
        }
        int size=mpp.size();


        int n=s.size();
        int i=0;
        int j=0;
        int startindex=0;
        int mini=1e9;
        while(j<n){
            char ch=s[j];
            mpp[ch]--;
            if(mpp[ch]==0){
                size--;
            }
            while(size==0){
                if(j-i+1<mini){
                    mini=j-i+1;
                    startindex=i;
                }
                mpp[s[i]]++;
                if(mpp[s[i]]==1){
                    size++;
                }
                i++;
            }
            j++;
        }
        return mini==1e9?"":s.substr(startindex,mini);
    }
};


//ADOBECODEBANC