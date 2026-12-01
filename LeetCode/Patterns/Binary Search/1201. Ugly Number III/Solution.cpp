class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        
        long long left=1;
        long long right=2000000000;

        long long ab=lcm(a,b);
        long long bc=lcm(b,c);
        long long ac=lcm(a,c);
        long long abc=lcm(ab,c);

        while(left<right){
            long long mid=left+(right-left)/2;
            long long cnt=mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;

            if(cnt<n){
                left=mid+1;
            }
            else{
                right=mid;
            }
        }
        return left;
    }
};