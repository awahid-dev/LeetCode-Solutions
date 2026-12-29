/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int* getConcatenation(int* nums, int numsSize, int* returnSize){
    *returnSize = 2*numsSize;
    int *temp = malloc((*returnSize) * sizeof(int));
    if(temp == NULL){
        printf("Something went wrong\n");
        return NULL;
    }
    for(int i = 0; i < numsSize; i++){
        temp[i] = nums[i];
        temp[i+numsSize] = nums[i];
    }
    return temp;
}