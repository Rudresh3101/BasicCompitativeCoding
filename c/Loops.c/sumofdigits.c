//wap to print sum of the digits of a given number

#include<stdio.h>
int main(){
    int n;
    printf("enter the number :");
    scanf("%d",&n);

    int sum=0;
    int ld;//last digit
    while(n!=0){
        ld=n%10;
        sum=sum+ld;
        n=n/10;
    }
    printf("The sum of digits is %d",sum);
    return 0;
}