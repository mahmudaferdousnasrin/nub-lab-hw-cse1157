#include<stdio.h>

int main()
// 41260103167
{
    int num1, num2;

    printf("Insert First Number: ");
    scanf("%d", &num1);

    printf("Insert Second Number: ");
    scanf("%d", &num2);

    int result = (num1 + num2) / 2;

    printf("The average result is: %d", result);

    return 0;
}
