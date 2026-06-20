#include<stdio.h>

int main()
// 41260103167
{
    float num1, num2;

    printf("Insert First Number: ");
    scanf("%f", &num1);

    printf("Insert Second Number: ");
    scanf("%f", &num2);

    float result = num1 / num2;

    printf("The division result is: %f", result);

    return 0;
}
