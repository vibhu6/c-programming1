#include <stdio.h>
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n % 5 == 0 || n % 10 == 6)
        printf("Condition satisfied");
    else
        printf("Condition not satisfied");
    return 0;
}
