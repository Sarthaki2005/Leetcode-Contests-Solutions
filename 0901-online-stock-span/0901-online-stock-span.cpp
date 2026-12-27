class StockSpanner {
public:
stack<pair<int,int>> st;
int index;
    StockSpanner() {
    index=-1;
    }
    int next(int price) {
        int ans;
        index++;
       while(!st.empty() && st.top().first<=price){
        st.pop();
        
       }
       if(st.empty()) {
        st.push({price,index}) ;return index+1;
       }else{
        
         ans=index-st.top().second;
         st.push({price,index});
       }
return ans;

    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */