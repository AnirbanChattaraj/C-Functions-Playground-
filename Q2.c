//Write a function int add(int a, int b) that returns the sum of two integers.
#include<stdio.h>
int sum(int x, int y){
    return x+y;
}
int main(){
   int a,b;
   printf("Enter your a:");
   scanf("%d",&a);
   printf("Enter your b:");
   scanf("%d",&b);
   int result=sum(a,b);
   printf("Sum of two integers is:%d",result);
   return 0;
}