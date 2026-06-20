#include<stdio.h>

int main()
// 41260103167
{
    int num1, num2, num3;

    printf("Insert First Number: ");
    scanf("%d", &num1);

    printf("Insert Second Number: ");
    scanf("%d", &num2);

    printf("Insert Third Number: ");
    scanf("%d", &num3);

    int result = num1 * num2 * num3;

    printf("The multiply result is: %d", result);

    return 0;
}
