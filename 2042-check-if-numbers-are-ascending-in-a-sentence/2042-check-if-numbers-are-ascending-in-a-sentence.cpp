class Solution {
public:
    bool areNumbersAscending(string s) {
        //to store the number;
        vector<int>numbers;

        string num="";
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                num+=s[i];
            }
            else if(!num.empty()){
                numbers.push_back(stoi(num));
                num="";
            }
        }
        if(!num.empty())numbers.push_back(stoi(num));
        // if(numbers.size()==2)return false;
        for(int i=0;i<numbers.size()-1;i++){
            if(numbers[i]>=numbers[i+1]){
                return false;
            }
        }
        return true;
    }
};
