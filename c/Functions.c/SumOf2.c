#include<stdio.h>
int add(int x,int y)
{
    int add;
    add=x+y;
    return add;
}

int main()
{
    int a,b,sum;
    printf("Enter the value of a :");
    scanf("%d",&a);
    printf("Enter the value of b :");
    scanf("%d",&b);
    sum=add(a,b);
    printf("%d",sum);
    return 0;
}