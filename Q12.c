//Write a function int sumNatural(int n) that returns the sum of first n natural numbers.
#include <stdio.h>
int sumNatural(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;  
    }
    return sum;
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int result = sumNatural(n);
    printf("Sum of first %d natural numbers is %d\n", n, result);

    return 0;
}
