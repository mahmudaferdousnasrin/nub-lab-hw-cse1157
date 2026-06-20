#include<stdio.h>

int main()
// 41260103167
{
    char name;
    int age;
    float CGPA;

    printf("What's your names first letter (Single letter): ");
    scanf("%c", &name);

    printf("How old are you: ");
    scanf("%d", &age);

    printf("What's your CGPA: ");
    scanf("%f", &CGPA);

    printf("%c is %d years old. CGPA is %f", name, age, CGPA);

    return 0;
}
