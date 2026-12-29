int removeDuplicates(int* nums, int numsSize) {
    int k = 1;
    for(int i = 0; i < numsSize-1; i++){
        if(nums[i] != nums[i+1]){
            nums[k-1] = nums[i];
            k++;
        }
        if(i == numsSize -2)
            nums[k-1] = nums[i+1];
    }
    return k;
}