//wap to print factorial of a given number n

#include<stdio.h>
int main(){
    int n;
    printf("enter the number :");
    scanf("%d",&n);

    int factorial=1;
    for(int i=1;i<=n;i++){
        factorial=factorial*i;
    }
    printf("factorial of number is :%d",factorial);
    return 0;
}