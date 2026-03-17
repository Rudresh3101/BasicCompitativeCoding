//sum of two numbers by giving input through keyboard//

#include<stdio.h>
int main()
{
    float num1,num2,sum;
    printf("Enter the num1 :");
    scanf("%f",&num1);
    printf("Enter the num2 :");
    scanf("%f",&num2);
    sum=num1+num2;
    printf("The sum of the two num is :%f",sum);
    return 0;
}