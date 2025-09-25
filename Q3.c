//Write a function int isEven(int n) that returns 1 if the number is even, otherwise 0.
#include <stdio.h>
// Function that checks if a number is even
int isEven(int n) {
    if (n % 2 == 0) {
        return 1; // even
    } else {
        return 0; // odd
    }
}

int main() {
    int n;
    printf("Enter your number: ");
    scanf("%d", &n);

    int result = isEven(n);

    if (result == 1) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }

    return 0;
}
