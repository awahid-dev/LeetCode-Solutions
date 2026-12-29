int findMaxConsecutiveOnes(int* nums, int numsSize) {
    int max = 0, current = 0;
    for(int i = 0; i < numsSize; i++){
        if(nums[i] == 1){
            current++;
        }
        else if(nums[i] == 0){
            if(max < current){
                max = current;
            }
            current = 0;
        }
    }
    if(max < current)
        max = current;
    return max;
}