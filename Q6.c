//Write a function char grade(int marks) that returns a grade (A, B, C, D, F) based on marks.
#include <stdio.h>

// Function that returns grade based on marks
char grade(int x) {
    if (x >= 90 && x <= 100) {
        return 'A';
    } else if (x >= 70 && x <= 89) {
        return 'B';
    } else if (x >= 50 && x <= 69) {
        return 'C';
    } else if (x >= 30 && x <= 49) {
        return 'D';
    } else if (x >= 0 && x < 30) {
        return 'F';
    } else {
        return 'N'; // for invalid input (marks < 0 or > 100)
    }
}

int main() {
    int marks;
    printf("Enter your marks: ");
    scanf("%d", &marks);

    char g = grade(marks);  // function call
    if (g == 'N') {
        printf("Invalid marks entered.\n");
    } else {
        printf("Grade: %c\n", g);
    }

    return 0;
}
