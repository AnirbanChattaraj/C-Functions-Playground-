//Write a function void printOddEven(int n) that prints all numbers from 1 to n as odd/even.
#include<stdio.h>
void oddEven(int x){
    for (int i = 1; i <= x; i++)
    {
        if (i%2==0)
        {
            printf("%d is Even\n",i);
            
        }
        else{
            printf("%d is Odd\n",i);
        }
}
}
int main(){
    int n;
    printf("Enter your number:");
    scanf("%d",&n);
    oddEven(n);
    return 0;
}