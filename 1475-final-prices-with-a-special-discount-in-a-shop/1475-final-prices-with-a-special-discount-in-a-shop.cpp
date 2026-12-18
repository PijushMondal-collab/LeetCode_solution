class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int  n=prices.size();
        vector<int>discount(n,0);
        vector<int>result(n,0);
        stack<int>st;
        //nse
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && st.top()>prices[i]){
                st.pop();
            }
            if(!st.empty()){
                discount[i]=st.top();
            }
            st.push(prices[i]);
        }

        for(int i=0;i<n;i++){
            result[i]=prices[i]-discount[i];
        }
        return result;


    }
};