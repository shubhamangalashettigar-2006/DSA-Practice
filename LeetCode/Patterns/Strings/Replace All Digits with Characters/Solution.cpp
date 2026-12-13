class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=1;i<n;i+=2){
            s[i]=shift(s[i-1],s[i]);
        }
        return s;
    }
    
public:
    char shift(char ch,int dig){
        return ch+(dig-'0');
    }
};