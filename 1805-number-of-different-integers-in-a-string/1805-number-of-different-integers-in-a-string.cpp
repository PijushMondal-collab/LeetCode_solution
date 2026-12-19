class Solution {
public:
    int numDifferentIntegers(string word) {
        string num="";
        int count=0;
        unordered_set<string>st;

        for(int i=0; i<word.size();i++){
            if(isdigit(word[i])){
                num+=word[i];
            }
            else if(!num.empty()){
               st.insert(sripfrontzero(num));
               num="";
            }

        }
        if(!num.empty())st.insert(sripfrontzero(num));
        return st.size(); 
    }

    string sripfrontzero(string & s){
        int i=0;
        while(i<s.size()-1 && s[i]=='0' ){
            i++;
        }
        return s.substr(i);
    }
};