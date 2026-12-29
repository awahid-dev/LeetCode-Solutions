/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* plusOne(int* digits, int digitsSize, int* returnSize) {
    *returnSize = digitsSize;
    for(int i = digitsSize-1; i >= 0; i--){
        digits[i] += 1;
        if(digits[i] == 10){
            if(i == 0){
                digits = realloc(digits, (digitsSize+1)*sizeof(int));
                digits[i] = 1;
                digits[digitsSize] = 0;
                *returnSize +=1;
            }
            else
                digits[i] = 0;
        }
        else{
            break;
        }
    }
    return digits;
}