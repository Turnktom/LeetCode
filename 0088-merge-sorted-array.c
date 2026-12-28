// Problem: https://leetcode.com/problems/merge-sorted-array/?envType=study-plan-v2&envId=top-interview-150

void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    // T(n): n + n where n: m+n so: m+n + m+n = 2m+2n not the best m+n
    // Big O: O(2m+2n) = O(n)
    if(n == 0){
        return;
    }
    if (m == 0){
        for (int i = 0; i < nums1Size; i++){
            nums1[i] = nums2[i];
        }
        return;
    }
    int temp[nums1Size];
    int counter = 0;
    int counter2 = 0;
    for(int i = 0; i < nums1Size; i++){
        if (counter == m && counter2 < n){
            for (int j = i; j < nums1Size; j++){
                temp[j] = nums2[counter2];
                counter2++;
            }
            break;
        }

        if (counter2 == n && counter < m){
            for (int j = i; j < nums1Size; j++){
                temp[j] = nums1[counter];
                counter++;

            }
            break;
        } 

        if (counter < m && counter2 < n && nums1[counter] <= nums2[counter2] ){
            temp[i] = nums1[counter];
            counter++;
        }else if (counter2 < n){
            temp[i] = nums2[counter2];
            counter2++;
        }
         
           
    }
    for(int i = 0; i < nums1Size; i++){
        nums1[i] = temp[i];
    }

}