class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        long first=0;
        long snd=0;
        for(int num:nums){
            long a=abs(num);
            if(a>first){
                snd=first;
                first=a;
            }
            else if(a>snd){
                snd=a;
            }
        }
        return first*snd*100000;
    }
};