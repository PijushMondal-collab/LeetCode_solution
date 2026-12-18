class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();
        stack<pair<int,int>>st;
        vector<int>result(n,0);
        int count;
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&st.top().first<=temperatures[i]){
                st.pop();
            }
            if(!st.empty()){
                result[i]=st.top().second-i;
            }
            st.push({temperatures[i],i});
        }
        return result;
    }
};