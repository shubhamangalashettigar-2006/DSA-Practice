// class Solution {
// public:
//     int fib(int n) {
//         if(n==0||n==1){
//             return n;
//         }
//         return fib(n-1)+fib(n-2);
//     }
// };

class Solution {
public:
    int fib(int n) {
        if(n==0|n==1){
            return n;
        }
        int s1=0;
        int s2=1;
        int sum=0;
        for(int i=2;i<=n;i++){
            sum=s1+s2;
            s1=s2;
            s2=sum;
        }
        return sum;
    }
};