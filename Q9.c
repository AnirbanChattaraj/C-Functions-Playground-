//Write a function void checkVoteEligibility(int age) that prints "Eligible" or "Not Eligible".
#include <stdio.h>
void checkVoteEligibility(int age) {
    if (age >= 18) {
        printf("Eligible\n");
    } else {
        printf("Not Eligible\n");
    }
}
int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    checkVoteEligibility(age); 

    return 0;
}
