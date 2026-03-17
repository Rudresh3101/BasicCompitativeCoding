//take positive integer input and tell if it is divisible by 5 and 3

#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number :");
    scanf("%d",&num);
    if(num%5==0 && num%3==0){
        printf("it is divisible by 5 and 3");
    }
    else{
        printf("it is not divisible by 5 and 3");
    }
    return 0;
}