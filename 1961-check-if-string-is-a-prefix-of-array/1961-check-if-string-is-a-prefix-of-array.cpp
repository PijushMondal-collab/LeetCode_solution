class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string nword="";
        int k=min(words.size(),s.size());
        // if(words[0].size()>s.size())return false;

        int j=0;
        for(int i=0;i<k;i++){
            int size=words[i].size();
            if(s.substr(j,size)==words[i]){
                j=j+size;
                if(j>=s.size())return true;
            }
            else return false;
        }
        return j>=s.size();
        

        // // iloveleetcode
        //  k=1;
        //  1,4

        // int i=0;
        // int j=0;
        // while(i<s.size()&& j<nword.size()){
        //     if(s[i]!=nword[j]){
        //         return false;
        //     }
        //     i++;
        //     j++;
        // }
        // if(i==s.size())return true;
        // return false;
    }

    //a 
    // aaa io skdafd
};