class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_map<string,int>mpp;
        int n=s.size();
        // 10 len substring
        unordered_set<string>st;
        int i=0;
        int j=0;
        vector<string>ans;
        while(j<n){
            if(j-i+1==10){
                string sub=s.substr(i,10);
                mpp[sub]+=1;
                i++;
            }
            j++;
        }
        for(auto &x:mpp){
            if(x.second>1)ans.push_back(x.first);
        }
        return ans;
    }

    
};
//AAAAACCCCC-1;