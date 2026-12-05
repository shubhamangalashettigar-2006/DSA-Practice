class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n=s.length();
        for(int i=0;i<n;i++){
            if(!st.empty()&&(st.top()==s[i]-1 ||st.top()==s[i]+1||st.top()==s[i]+25||st.top()==s[i]-25)){
                st.pop();
            }
            else{
                st.push(s[i]);
            }  
        }
        string str="";
        while(!st.empty()){
            str+=st.top();
            st.pop();
        }
        reverse(str.begin(),str.end());
        return  str;
    }
};