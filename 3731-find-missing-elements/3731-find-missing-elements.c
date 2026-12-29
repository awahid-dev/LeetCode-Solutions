/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findMissingElements(int* nums, int numsSize, int* returnSize) {
    int* arr = NULL;
    size_t count = 0;
    *returnSize=0;
    int max_v = nums[0], min_v = nums[0];
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] > max_v) {
            max_v = nums[i];
        }
        if (nums[i] <= min_v) {
            min_v = nums[i];
        }
    }
    for (int i = min_v+1; i < max_v; i++) {
        int flag = 0;
        for (int j = 0; j < numsSize; j++) {
            if (nums[j] == i) {
                flag=1;
                break;
            } else {
                continue;
            }
        }
        int* temp = realloc(arr, (count + 1) * sizeof(*arr));
        if (temp == NULL) {
            return NULL;
        }
        arr = temp;
        if (flag == 0) {
            arr[count++] = i;
        }
    }
    *returnSize=count;
    return arr;
}