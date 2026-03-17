//input two integer inputs and if a>b find the remainder when a is divided by b//

#include<stdio.h>
int main()
{
    int a,b,r,q; //a>b//
    printf("Enter Dividend :");
    scanf("%d",&a);
    printf("Enter Divisor :");
    scanf("%d",&b);
    // q=a/b;
    // r= a-b*q;//dividend=divisor*quoyient+remainder
    r=a%b;
    printf("The remainder when %d is divided by %d is :%d",a,b,r);
    return 0;
}