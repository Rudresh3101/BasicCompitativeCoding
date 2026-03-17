#include<stdio.h>
int main(){
    int a[5];
    int sum=0;
    int i;
    for(int i=0;i<5;i++){
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    printf("the sum of elements is : %d",sum);
    return 0;
}