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

// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         int n = nums.size();
//         long long mn = LLONG_MAX;
//         int ans=0;
//         vector<long long> lf(n,0);
//         lf[0]=nums[0];
//         for(int i=1;i<n;i++){
//             lf[i]=lf[i-1]+nums[i];
//         }
//         vector<long long> rt(n,0);
//         rt[n-1]=nums[n-1];
//         for(int i=n-2;i>=0;i--){
//             rt[i]=rt[i+1]+nums[i];
//         }
//         for(int i=0;i<n;i++){
//             long long a1=lf[i]/(i+1);
//             long long a2=0;
//             if(i!=n-1){
//                 a2=rt[i+1]/(n-i-1);
//             }
//             long long temp=abs(a1-a2);
//             if(temp<mn){
//                 mn=temp;
//                 ans=i;
//             }
//         }

//         return ans;
//     }
// };
//It Accepted but it takes O(n) time and O(1) space

//Time O(n)  Space O(1)

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int ans=0;
        long long total=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        long long mn=LLONG_MAX;
        long long left=0;
        for(int i=0;i<n;i++){
            left+=nums[i];

            long long right=total-left;
            int a1=left/(i+1);
            int a2=0;
            if(i!=n-1){
                a2=right/(n-i-1);
            }
            int temp=abs(a1-a2);
            if(temp<mn){
                mn=temp;
                ans=i;
            }
        }
        return ans;
    }
};