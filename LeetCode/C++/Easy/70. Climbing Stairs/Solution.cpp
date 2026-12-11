class Solution {
public:
    int climbStairs(int n) {
       if(n<=2){
        return 2;
       } 
       int pr2=1;
       int pr1=2;
       int crt=0;
       for(int i=3;i<=n;i++){
          crt=pr1+pr2;
          pr2=pr1;
          pr1=crt;  
       }
       return pr1;
    }
};