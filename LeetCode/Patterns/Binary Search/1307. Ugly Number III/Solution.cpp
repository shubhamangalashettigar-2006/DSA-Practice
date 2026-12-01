class Solution {
public:
    long long safeLCM(long long x,long long y){
        long long g=gcd(x,y);
        if(x/g>2000000000LL/y){
            return 2000000001LL;
        }
        return (x/g)*y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long left=1;
        long long right=2000000000LL;

        long long ab=safeLCM(a,b);
        long long bc=safeLCM(b,c);
        long long ac=safeLCM(a,c);
        long long abc=safeLCM(ab,c);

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