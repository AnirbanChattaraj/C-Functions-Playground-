//Write a function int greaterNumber(int a, int b) that returns the larger of two numbers.
#include <stdio.h>
int greaterNumber(int x, int y) {
    if (x > y) {
        return x; 
    } else {
        return y; 
    }
}
int main() {
    int a, b;
    printf("Enter your number a: ");
    scanf("%d", &a);
    printf("Enter your number b: ");
    scanf("%d", &b);

    int result = greaterNumber(a, b); 
    printf("The greater number is: %d\n", result);

    return 0;
}

