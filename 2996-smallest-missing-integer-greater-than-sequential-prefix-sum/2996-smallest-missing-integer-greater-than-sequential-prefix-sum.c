int missingInteger(int* nums, int numsSize) {
    int i, sum = 0;
    if(numsSize==1){
        return nums[numsSize-1]+1;
    }
    for (i = 0; i < numsSize-1; i++) {
        sum += nums[i];
        if (nums[i + 1] != nums[i] + 1) {
            break;
        } else {
            if(i==(numsSize-2)){
                sum+=nums[i+1];
            }
            continue;
        }
    }
    bool found = false;
    while (1) {
        for (int j = 0; j < numsSize; j++) {
            if (nums[j] == sum) {
                found = true;
                break;
            }
        }
        if (found == false) {
            return sum;
        }
        sum++;
        found=false;
        if (sum > 51) {
            return -1;
        }
    }
}