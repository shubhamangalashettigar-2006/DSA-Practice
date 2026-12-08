// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         int n = nums.size();
//         int mn = INT_MAX;
//         int ans=0;
//         for(int i=0;i<n;i++){
//             long long s1=0;
//             long long s2=0;
//             int a1=0;
//             int a2=0;
//             for(int j=0;j<=i;j++){
//                 s1+=nums[j];
//             }
//             for(int k=i+1;k<n;k++){
//                 s2+=nums[k];
//             }
//             a1=s1/(i+1);
//             if(i!=n-1){
//                 a2=s2/(n-i-1);
//             }
            
//             int temp=abs(a1-a2);
//             if(temp<mn){
//                 mn=temp;
//                 ans=i;
//             }
//         }
//         return ans;
//     }
// };
//It takes O(n2) time complexity and the input vector size is upto 10^5 so it will fails the text cases


