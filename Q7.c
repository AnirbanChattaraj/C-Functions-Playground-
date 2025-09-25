//Write a function int isLeapYear(int year) that returns 1 if the year is a leap year, otherwise 0.
#include <stdio.h>
// Function to check if a year is leap year
int isLeapYear(int year) {
    if (year % 400 == 0) {
        return 1;  // leap year
    } else if (year % 100 == 0) {
        return 0;  // not leap year
    } else if (year % 4 == 0) {
        return 1;  // leap year
    } else {
        return 0;  // not leap year
    }
}

int main() {
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);

    if (isLeapYear(year)) {
        printf("%d is a Leap Year.\n", year);
    } else {
        printf("%d is Not a Leap Year.\n", year);
    }

    return 0;
}
