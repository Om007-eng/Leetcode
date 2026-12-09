bool isPalindrome(int x) {
    if (x < 0) return false;  // Negative numbers are not palindromes

    int num = x;
    long reverse = 0;

    while (num > 0) {
        int digit = num % 10;
        reverse = reverse * 10 + digit;
        num = num / 10;
    }

    return (x == reverse);
}
