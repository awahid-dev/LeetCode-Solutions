int totalDigits(int x) {
    int count = 0;
    while (x >= 10) {
        count++;
        x /= 10;
    }
    return count + 1;
}
bool isPalindrome(int x) {
    if (x < 0) {
        return false;
    }
    if(x<10){
        return true;
    }
    int size = totalDigits(x);
    char num[size + 1];
    snprintf(num, sizeof(num), "%d", x);
    int i = 0, j = size - 1;
    while (i < j) {
        if (num[i] != num[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}