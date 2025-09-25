//Write a function int factorial(int n) that calculates the factorial of a number using a loop.
#include <stdio.h>
int factorial(int x) {
    int fact = 1;
    for (int i = 1; i <= x; i++) {
        fact = fact * i;
    }
    return fact; 
}

int main() {
    int n;
    printf("Enter your number: ");
    scanf("%d", &n);

    int result = factorial(n);
    printf("The factorial of %d is %d\n", n, result);

    return 0;
}

