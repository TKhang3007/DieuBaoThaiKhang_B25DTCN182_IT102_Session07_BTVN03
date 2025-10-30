#include <stdio.h>

int isPalindrome(int n) {
    int original = n;
    int reversed = 0;

    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }

    return original == reversed;
}

int main() {
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Vui long nhap so nguyen duong.\n");
        return 1;
    }

    if (isPalindrome(n)) {
        printf("%d la so doi xung.\n", n);
    } else {
        printf("%d khong phai la so doi xung.\n", n);
    }

    return 0;
}