class StockSpanner {
public:
    int i=-1;
    stack<pair<int,int>>st;
    StockSpanner() {
    }
    
    int next(int price) {
        i++;
        while(!st.empty()&& st.top().first<=price){
            st.pop();
        }
        int span= st.empty() ? (i+1): i-st.top().second;
        st.push({price,i});
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */