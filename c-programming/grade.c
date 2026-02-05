#include <stdio.h>
int main(){
    float marks;
    printf("enter marks of student");
    scanf("%f",&marks);
    if(marks >= 90 && marks <= 100){
        printf("grade A");
    }else if(marks >= 80){
        printf("grade B");
    }else if(marks >= 70){
        printf("grade c");
    }else if(marks >= 60){
        printf("grade D");
    }else if(marks >= 50){
        printf("grade E");
    }else{
        printf("fail");
    }
    return 0;
}