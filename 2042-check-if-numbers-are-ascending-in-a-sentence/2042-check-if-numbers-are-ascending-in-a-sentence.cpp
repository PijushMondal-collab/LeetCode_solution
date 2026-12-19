class Solution {
public:
    bool areNumbersAscending(string s) {
        //to store the number;
        // vector<int>numbers;
        int lastseen=-1;
        string num="";
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                num+=s[i];
            }
            else if(!num.empty()){
                if(stoi(num)>lastseen){
                    lastseen=stoi(num);
                    num="";
                }
                else return false;
            }
        }
        if(!num.empty()){
            return stoi(num)>lastseen;
        }
        return true;

    }
};
