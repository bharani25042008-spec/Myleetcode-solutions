class StockSpanner {
public:
stack<int>st;
vector<int>p;
    StockSpanner() {
        
    }
    
    int next(int price) {
        p.push_back(price);
        int ans=0;
        int i=p.size()-1;
        while(!st.empty()&&p[st.top()]<=price){
                st.pop();
        }
        if(st.empty()){
               ans=i+1;
        }else{
               ans=i-st.top();
        }
        st.push(i);
        return ans;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */