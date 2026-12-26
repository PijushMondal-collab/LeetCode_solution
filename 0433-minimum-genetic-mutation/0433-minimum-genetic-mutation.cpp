class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        // if(startGene==endGene)return -1;
        unordered_set<string>st;
        for(int i=0;i<bank.size();i++){
            st.insert(bank[i]);
        }

        queue<pair<string,int>>q;
        q.push({startGene,0});

        vector<char>choices={'A','C','G','T'};

        while(!q.empty()){
            string currstr=q.front().first;
            int seq=q.front().second;
            if(currstr==endGene)return seq;
            q.pop();
            for(int i=0;i<currstr.size();i++){
                char origin=currstr[i]; // taken each char of currenstr
                for(int j=0;j<choices.size();j++){
                    currstr[i]=choices[j];   // check by replacing that character with all available choices
                    if(st.find(currstr)!=st.end()){
                        st.erase(currstr);
                        q.push({currstr,seq+1});
                    }
                }
                currstr[i]=origin; // after checkigng that particular never no be whats original
            }
        }
        return -1;
    }
};