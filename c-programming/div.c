#include <stdio.h>
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n%3==0||n%10==4)
        printf("Condition is satisfied");
    else
        printf("Condition is not satisfied");
    return 0;
}
