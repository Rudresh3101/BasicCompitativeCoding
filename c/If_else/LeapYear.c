#include<stdio.h>
int main()
{
    int year;
    printf("Enter the year :");
    scanf("%d",&year);
    if (year%4==0){
    printf("Its a Leap year");
    }
    else{
        printf("its not a leap year");
    }
    return 0;
}