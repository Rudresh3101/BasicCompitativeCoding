//to display this gp-3,12,48...upto n terms0

#include<stdio.h>
int main(){
    int n;
    printf("enter the number :");
    scanf("%d",&n);
    int a=3;
    for(int i=0;i<n;i++){
        printf("%d ",a);
        a=a*4;
        }
        return 0;
}