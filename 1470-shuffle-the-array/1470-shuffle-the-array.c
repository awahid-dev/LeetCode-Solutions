

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    *returnSize = n*2;
    int* temp = (int*)malloc(numsSize*sizeof(int));
    if(temp == NULL){
        printf("Something went wrong\n");
        return NULL;
    }
    for(int i = 0, j = 0; i < numsSize; i++){
        if((i%2) == 0){
            temp[i] = nums[j++];
        }
        else
            temp[i] = nums[j+n-1];
    }
    return temp;
}