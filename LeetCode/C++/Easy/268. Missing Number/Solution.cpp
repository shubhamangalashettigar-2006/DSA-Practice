class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        int cur=0;
        for(int i=0;i<n;i++){
              cur^=nums[i];
              cur^=i;
        }
        cur^=n;
        return cur;
    }
};