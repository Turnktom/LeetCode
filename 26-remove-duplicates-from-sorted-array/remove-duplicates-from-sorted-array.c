int removeDuplicates(int* nums, int numsSize) {
    int count = 0;
    int temp[numsSize];
    int found = 0;
    int iter = 0;
    for (int i =0; i < numsSize; i++){
        for (int j =i+1; j < numsSize; j++){
            if (nums[i] == nums[j]){
                found = 1;
            }
        }
        if (found == 0){
            temp[iter] = nums[i];
            iter++;
            count++;
        }
        found =0;
    }
    for (int i =0; i < count; i++){
        nums[i] = temp[i];
    }



    return count;
}