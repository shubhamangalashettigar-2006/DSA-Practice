class Solution {
    public boolean search(int[] nums, int target) {
        int s=0,e=nums.length-1;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(nums[mid]==target){
                return true;
            }
            if(nums[s]==nums[mid]&&nums[mid]==nums[e]){
                s++;
                e--;
            }
            else if(nums[s]<=nums[mid]){
                if(nums[s]<=target&&target<nums[mid]){
                    e=mid-1;
                }
                else{
                    s=mid+1;
                }
            }
            else{
                if(nums[mid]<target&&target<=nums[e]){
                    s=mid+1;
                }
                else{
                    e=mid-1;
                }
            }
        }
        return false;
    }
}


// class Solution {
//     public boolean search(int[] nums, int target) {
//         int s=0;
//         int e=nums.length-1;
//         int pivot=Find_pivot_with_Duplicate_Values(nums,s,e);
//         if(pivot==-1){
//            return BS(nums,target,0,nums.length-1);
//         }
//         if(nums[pivot]==target){
//             return true;
//         }
//         if(target>=nums[0]){
//             return BS(nums,target,0,pivot-1);
//         }
//         return BS(nums,target,pivot+1,nums.length-1);
//     }
//     int Find_pivot_with_Duplicate_Values(int[] arr,int s,int e){
//         while(s<e){
//             int mid=(s+e)/2;
//             if(mid<e && arr[mid]>arr[mid+1]){
//                 return mid;
//             }
//             if(mid>s && arr[mid]<arr[mid-1]){
//                 return mid-1;
//             }
//             if(arr[mid]==arr[s]&&arr[mid]==arr[e]){
//                 if(arr[s]>arr[s+1]){
//                     return s;
//                 }
//                 s++;
//                 if(arr[e]<arr[e-1]){
//                     return e-1;
//                 }
//                 e--;
//             }
//             else if(arr[mid]>arr[s] || arr[mid]==arr[s]&&arr[mid]>arr[e]){
//                 s=mid+1;
//             }
//             else{
//                 e=mid-1;
//             }
//         }
//         return -1;
//     }
//     boolean BS(int[] arr,int t, int s, int e){
//         while(s<=e){
//             int mid=(s+e)/2;
//             if(arr[mid]==t){
//                 return true;
//             }
//             else if(arr[mid]>t){
//                 e=mid-1;
//             }
//             else{
//                 s=mid+1;
//             }
//         }
//         return false;
//     }
// }