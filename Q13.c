//Write a function int reverseNumber(int n) that returns the reverse of a number.
#include <stdio.h>

// Function to reverse a number
int reverseNumber(int n) {
    int rev = 0;
    while (n != 0) {
        int digit = n % 10;    // get last digit
        rev = rev * 10 + digit; // append digit to reversed number
        n = n / 10;            // remove last digit
    }
    return rev;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int reversed = reverseNumber(num);
    printf("Reversed number: %d\n", reversed);

    return 0;
}
