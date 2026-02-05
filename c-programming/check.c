#include<stdio.h>
int main(){
    int num;
    printf("Enter a number to check :");
    scanf("%d",&num);
    if (num%7==0)
        printf("the number is divisible by 7");
    else
        printf("number is not divisible by 7");
    return 0;
}
