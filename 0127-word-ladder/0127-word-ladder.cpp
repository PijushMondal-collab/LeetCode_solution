class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string>st;
        for(auto word:wordList){
            st.insert(word);
        }

        queue<pair<string,int>>que;
        que.push({beginWord,1});

        while(!que.empty()){
            string currword=que.front().first;
            int seq=que.front().second;
            que.pop();
            if(currword==endWord)return seq;
            for(int i=0;i<currword.size();i++){
                char origin=currword[i];
                for(int letter='a';letter<='z';letter++){
                    currword[i]=letter;
                    if(st.find(currword)!=st.end()){
                        st.erase(currword);
                        que.push({currword,seq+1});
                    }
                }
                currword[i]=origin;
            }
        }
        return 0;
        
    }
};

// steps:
// beginword,1

// each letter can be changed
//  hit h->t
//  0th-> 'a'->'z'
