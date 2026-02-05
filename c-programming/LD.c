#include <stdio.h>

int main() {
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    if (a % 10 == 4)
        printf("Last digit is 4");
    else
        printf("Last digit is not 4");
    return 0;
}

