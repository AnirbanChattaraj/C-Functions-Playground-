//Write a function int sumDigits(int n) that calculates the sum of digits of a number using a loop.
#include <stdio.h>

// Function to calculate sum of digits
int sumDigits(int n) {
    int sum = 0;
    n = (n < 0) ? -n : n; // handle negative numbers

    while (n != 0) {
        sum += n % 10;  // add last digit to sum
        n = n / 10;     // remove last digit
    }

    return sum;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int result = sumDigits(num);
    printf("Sum of digits: %d\n", result);

    return 0;
}
