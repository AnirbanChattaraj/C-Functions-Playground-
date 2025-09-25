//Write a function int isArmstrong(int n) that checks whether a number is an Armstrong number (e.g., 153 = 1³ + 5³ + 3³).
#include <stdio.h>
#include <math.h>

// Function to check if a number is an Armstrong number
int isArmstrong(int n) {
    int original = n;
    int sum = 0;

    while (n != 0) {
        int digit = n % 10;
        sum += digit * digit * digit; // cube of each digit
        n /= 10;
    }

    if (sum == original) {
        return 1; // Armstrong
    } else {
        return 0; // Not Armstrong
    }
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (isArmstrong(num)) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}
