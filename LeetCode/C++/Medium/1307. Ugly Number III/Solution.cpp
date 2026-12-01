class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        unordered_map<int,int> mp;
        int i=1;
        int cnt=1;
        int t=1;
        while(t!=n+1){
            if(cnt%a==0||cnt%b==0||cnt%c==0){
                mp[t]=cnt;
                t++;
            }
            cnt++;
        }
        return mp[n];
    }
};