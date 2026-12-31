/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* ans = malloc(sizeof(int) * 2);


    for (int i = 0; i < numsSize; i++){
        int first = nums[i];
        for (int j = i+1; j < numsSize; j++){
            if (first + nums[j] == target){
                ans[0] = i;
                ans[1] = j;
                *returnSize = 2;
                return ans;
            }
        }
    }
    return NULL;

}