// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf("enter first number");
//     scanf("%d",&a);
//     printf("enter second number");
//     scanf("%d",&b);
//     c=a;
//     a=b;
//     b=c;
//     printf("a=%d",a);
//     printf("b=%d",b);
//     return 0;

// }



#include<stdio.h>
int main(){
    int a,b;
    printf("enter first number");
    scanf("%d",&a);
    printf("enter second number");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("a=%d",a);
    printf("b=%d",b);
    return 0;

}