class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        int cnt=1;
        int t=1;
        while(t!=n+1){
            if(cnt%a==0||cnt%b==0||cnt%c==0){
                if(t==n){
                return cnt;
                }
                t++;
            }
            cnt++;
        }
        return -1;
    }
};