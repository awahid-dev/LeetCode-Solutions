int strStr(char* haystack, char* needle) {
    int sh = strlen(haystack), sn = strlen(needle);
    int i = 0, j = 0;
    while (j <= (sh - sn)) {
        while (i < sn) {
            if (needle[i] == haystack[j + i]) {
                if(i==sn-1){
                    return j;
                }
                i++;
            } else {
                i = 0;
                j++;
                break;
            }
        }
    }
    return -1;
}