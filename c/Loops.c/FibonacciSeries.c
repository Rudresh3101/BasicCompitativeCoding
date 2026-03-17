//wap to print the n fibonacci terms

#include<stdio.h>
int main(){
    int n;
    printf("enter the number :");
    scanf("%d",&n);

    int a=1;
    int b=1;
    int sum=1;
    for(int i=1;i<=n-2;i++){ //n-2 isliye kiya hai kyo ki hame n no. ke liye n+2th fibonacci mil raha tha  
        sum=a+b;
        a=b;
        b=sum;
    }
    printf("The %dth fibonacci term is :%d",n,sum);
    return 0;
}