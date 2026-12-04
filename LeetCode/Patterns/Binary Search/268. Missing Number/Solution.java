class Solution {
    public int missingNumber(int[] nums) {

        int i = 0;

        while (i < nums.length) {
            int currIndex = nums[i];

            if (currIndex < nums.length && nums[currIndex] != nums[i]) {
                swap(nums, i, currIndex);
            } else {
                i++;
            }
        }

        for (int j = 0; j < nums.length; j++) {
            if (j != nums[j]) {
                return j;
            }
        }

        return nums.length;
    }

    public void swap(int[] arr, int a, int b) {
        int temp = arr[a];
        arr[a] = arr[b];
        arr[b] = temp;
    }
}