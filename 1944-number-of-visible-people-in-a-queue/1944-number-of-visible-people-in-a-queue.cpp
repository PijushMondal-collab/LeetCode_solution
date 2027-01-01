class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        int n= heights.size();
        stack<int>st;
        vector<int>seen(n);
        for(int i=n-1;i>=0;i--){
            int count=0;
            while(!st.empty()&&st.top()<heights[i]){
                count++;
                st.pop();
            }
            st.empty()?seen[i]=count:seen[i]=++count;
            st.push(heights[i]);
        }
        return seen;
    }
};