// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s=1;
        int end=n;
        while(s<end){
           int mid=s+(end-s)/2;
           if(isBadVersion(mid)){
            end=mid;
           } 
           else{
            s=mid+1;
           }
        }
        return s;
    }
};