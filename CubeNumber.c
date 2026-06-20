#include<stdio.h>

int main()
// 41260103167
{
    int num;

    printf("Insert Number: ");
    scanf("%d", &num);

    int result = num * num * num;

    printf("The cube result is: %d", result);

    return 0;
}
