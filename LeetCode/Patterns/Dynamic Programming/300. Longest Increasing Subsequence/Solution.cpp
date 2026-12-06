// class Solution {
// public:
//     int lengthOfLIS(vector<int>& nums) {
//        int n=nums.size();
//        vector<int>dp(n,1);
//        int max_length=0;
//        for(int i=0;i<n;i++){
//         for(int j=0;j<i;j++){
//             if(nums[j]<nums[i]){
//                 dp[i]=max(dp[i],dp[j]+1);
//             }
//         }
//        } 
//        for(int i=0;i<n;i++){
//         if(dp[i]>max_length){
//             max_length=dp[i];
//         }
//        }
//        return max_length;
//     }
// };

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
       vector<int>tails;
       for(int x:nums){
        int l=0;
        int h=tails.size();
        while(l<h){
            int mid =l+(h-l)/2;
            if(tails[mid]<x){
                l=mid+1;
            }
            else{
                h=mid;
            }
        }
        if(l==tails.size()){
            tails.push_back(x);
        }
        else{
            tails[l]=x;
        }
       }
    return tails.size();
    }
};

