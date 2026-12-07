class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int mx=0;
        for(int n:nums){
            mx=max(mx,n);
        }
        int l=1;
        int h=mx;
        int n=nums.size();
        while(l<h){
            int mid=l+(h-l)/2;
            int sum=0;
            for(int i=0;i<n;i++){
                sum+=(nums[i]+mid-1)/mid;
            }
            if(sum>threshold){
                l=mid+1;
            }
            else{
                h=mid;
            }
        }
        return l;
    }
};