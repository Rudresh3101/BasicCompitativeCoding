#include<stdio.h>
int main()
{
   int n;
    printf("enter the number :");
    scanf("%d",&n);
    // if((n%5==0 || n%3==0) && n%15!=0){    //brackets are jaruri or it will not run
    //     printf("the num is divisible by 5 or 3 but not by 15");
    // }
    // else{
    //     printf("the num is not divisible by 5 or 3 ");
    // }
    
    if(n%5==0 || n%3==0){
        if(n%15==0){
            printf("the num is divisible by 5 or 3 and also by 15");
        }
        else{
            printf("the number is not divisible by 15");
        }
    }
    else{
        printf("the number is not divisible by 5 or 3");
    }
    return 0;
}