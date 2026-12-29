void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int i = 0, j = 0, k = 0;
    if(n == 0){
        return;
    }
    if(m == 0){
        while(j < n){
            nums1[i++] = nums2[j++];
        }
        return;
    }
    int* newNums = (int*)malloc(nums1Size*sizeof(int));
    while(i < m || j < n){
        if(nums1[i] <= nums2[j]){
            newNums[k++] = nums1[i++];
        }
        else if(nums1[i] > nums2[j]){
            newNums[k++] = nums2[j++];
        }
        if(i == m){
                while(j < n){
                    newNums[k++] = nums2[j++];
                }
                break;
        }
        else if(j == n){
            while(i < m){
                newNums[k++] = nums1[i++];
            }
            break;
        }
    }
    for(int i = 0; i < nums1Size; i++){
        nums1[i] = newNums[i];
    }
}
