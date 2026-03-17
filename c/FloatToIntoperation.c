//Take float input and print fractional part as output//

#include<stdio.h>

int main()
{
    float x;
    printf("Enter the value of x :");
    scanf("%f",&x);
    int y=x;
    printf("The integer part of %f is %d\n",x,y);
    float f=x-y;
    printf("The fractional part is %f",f);
    return 0;
}