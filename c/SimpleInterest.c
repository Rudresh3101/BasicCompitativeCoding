#include<stdio.h>
int main()
{
    int principal,rate,time,si;
    printf("Enter the value of principal:");
    scanf("%d",&principal);
    printf("enter the value of rate:");
    scanf("%d",&rate);
    printf("enter the value of time:");
    scanf("%d",&time);
    si=(principal*rate*time)/100;
    printf("Simple interest is:%d",si);
    return 0;
    
}
