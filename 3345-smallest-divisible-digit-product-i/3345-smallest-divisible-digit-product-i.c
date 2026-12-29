int multOfDigit(int n) {
    int mult = 1;
    while (n >= 10) {
        mult *= (n % 10);
        n /= 10;
    }
    mult *= n;
    return mult;
}
int smallestNumber(int n, int t) {
    while (1) {
        if (n > 100) {
            return 0;
        }
        if (multOfDigit(n) % t == 0) {
            return n;
        } else {
            n++;
        }
    }
}