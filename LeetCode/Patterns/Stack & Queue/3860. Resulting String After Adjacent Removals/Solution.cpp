// class Solution {
// public:
//     string resultingString(string s) {
//         stack<char> st;
//         int n=s.length();
//         for(int i=0;i<n;i++){
//             if(!st.empty()){
//                 int d=abs(st.top()-s[i]);
//                 if(d==1||d==25){
//                     st.pop();
//                 } 
//                 else{
//                     st.push(s[i]);
//                 }
//             }
//             else{
//                 st.push(s[i]);
//             }  
//         }
//         string str="";
//         while(!st.empty()){
//             str+=st.top();
//             st.pop();
//         }
//         reverse(str.begin(),str.end());
//         return  str;
//     }
// };

class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
        string st;
        for(char c:s){
            if(!st.empty()){
                int d=abs(c-st.back());
                if(d==1||d==25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }
        
        return  st;
    }
};