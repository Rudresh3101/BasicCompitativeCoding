#include<stdio.h>
int main()
{
   int n;
    printf("enter the number :");
    scanf("%d",&n);

    if(n%5==0){
        if(n%3==0){
            printf("the num is divisible by 5 and 3");
        }
        else{
            printf("the num is not divisible by 5 and 3");
        }  
    }
    else{
        printf("the num is not divisible by 5 and 3");
    }
    return 0;
}