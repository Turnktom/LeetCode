// Problem: https://leetcode.com
// Time: O(n) | Space: O(1)
// Approach: Two-pointer in-place overwrite.
int removeElement(int* nums, int numsSize, int val) {
    int count = 0;

    for (int i =0; i < numsSize; i++){
        if (nums[i] != val){
            count++;
        }
    }
    int treshhold = 999;
    for (int i =0; i < numsSize; i++){
        if (nums[i] == val){
            for (int j = numsSize - 1; j >= i + 1; j--){
                if (nums[j] != val && j < treshhold){
                    nums[i] = nums[j];
                    treshhold = j;
                    break;
                }
            }
        }
    }


    return count;
}