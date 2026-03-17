//take 3 no input and tell if they can be the sides of a triangle

#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the side1 :");
    scanf("%d",&a);
    printf("enter the side2 :");
    scanf("%d",&b);
    printf("enter the side3 :");
    scanf("%d",&c);

    if(a+b>c && a+c>b && b+c>a) 
    {
        printf("Valid triangle");
    }
    else
    {
        printf("Invalid triangle");
    }
    return 0;
}