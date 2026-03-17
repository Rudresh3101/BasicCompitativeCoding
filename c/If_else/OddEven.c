//take positive integer input and tell if it is even or odd

#include<stdio.h>
int main()
{
    int num,even,odd;
    printf("Enter the number :");
    scanf("%d",&num);
    if (num%2==0){
    printf("It is an even number");
    }
    if(num%2!=0){
    printf("It is an odd number");
    }
    return 0;
}