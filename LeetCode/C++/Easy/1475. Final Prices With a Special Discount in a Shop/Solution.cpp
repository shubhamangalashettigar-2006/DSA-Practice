class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        stack<int> st;
        int n=prices.size();
        vector<int> next(n,0);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && st.top()>prices[i]){
                st.pop();
            }
            if(!st.empty()){
                next[i]=st.top();
            }
            st.push(prices[i]);
        }
        for(int i=0;i<n;i++){
            prices[i]-=next[i];
        }
        return prices;
    }
};