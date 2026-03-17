#include<stdio.h>
int main()
{
    int n,x;
    printf("enter the table number :");
    scanf("%d",&x);
    int i;
    // for(i=1;i<=200;i=i+1){
    //     if(i%x==0){
    //         printf("%d ",i);
    //     }
    // }


    for(i=x;i<=(10*x);i=i+x){
        printf("%d ",i);
    }
    return 0;
}