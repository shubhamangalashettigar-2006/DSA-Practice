class Solution {
    public int minEatingSpeed(int[] piles, int h) {
        int s=1;
        int e=0;
        for(int i=0;i<piles.length;i++){
            e=Math.max(e,piles[i]);
        }
        int ans=e;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(canEat(piles,h,mid)){
                ans=mid;
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return ans;
    }
    private boolean canEat(int[] piles,int h,int k){
        long hours=0;
        for(int i=0;i<piles.length;i++){
            hours+=(piles[i]+k-1)/k;
        }
        return hours<=h;
    }
}