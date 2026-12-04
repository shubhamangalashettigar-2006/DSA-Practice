class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.length();
        int i=0;
        int j=n-1;
        while(i<=j){
            if(s[i]==s[n-i-1]){
                return i;
            }
            else {
                i++;
                j--;
            }
        }
        return -1;
    }
};