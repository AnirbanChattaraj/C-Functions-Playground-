//Write a function int absoluteValue(int n) that returns the absolute value of a number.
#include <stdio.h>

// Function to return absolute value
int absoluteValue(int n) {
    if (n < 0) {
        return -n;
    } else {
        return n;
    }
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int absVal = absoluteValue(num);
    printf("Absolute value: %d\n", absVal);

    return 0;
}
