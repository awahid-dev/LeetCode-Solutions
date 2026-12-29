#include <ctype.h>
#include <string.h>

bool isPalindrome(char* s) {
    if (strlen(s) <= 1) {
        return true;
    }
    int left = 0, right = strlen(s) - 1;
    while (1) {
        if (left >= right) {
            return true;
        }
        if (isalnum(s[left]) && isalnum(s[right])) {
            if ((char)tolower((unsigned char)s[left]) ==
                (char)tolower((unsigned char)s[right])) {
                left++;
                right--;
                continue;
            } else{
                return false;
            }
        }
        if (!isalnum(s[left])) {
            left++;
        }
        if (!isalnum(s[right])) {
            right--;
        }
    }
}