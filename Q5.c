//Write a function void printTable(int n) that prints the multiplication table of a number using loops.
#include<stdio.h>
void printTable(int x){
    for (int i = 1; i <=x; i++)
    {
        printf("%d X %d=%d\n",x,i,x*i);
    }
}
    int main(){
        int n;
        printf("Enter your number:");
        scanf("%d",&n);
        printTable(n);
        return 0;
    }
