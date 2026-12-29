int top = -1;
#include <string.h>
void push(char arr[], char val) { arr[++top] = val; }
void pop() { top--; }
char peak(char arr[]) { return arr[top]; }
bool isValid(char* s) {
    top = -1;
    char arr[strlen(s) + 1];
    for (int i = 0; i < strlen(s); i++) {
        if(top==-1&&(s[i] == ')' || s[i] == ']' || s[i] == '}')){
            return false;
        }
        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            push(arr, s[i]);
        } else {
            if ((s[i] == ']' && peak(arr) == '[') ||
                (s[i] == '}' && peak(arr) == '{') ||
                (s[i] == ')' && peak(arr) == '(')) {
                pop();
            } else {
                return false;
            }
        }
    }
    if(top==-1){
        return true;
    }
    else{
        return false;
    }
}