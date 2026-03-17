//display GP-100,50,25,12.5,.....upto n terms

#include<stdio.h>
int main()
{
    int n;
    printf("enter the number");
    scanf("%d",&n);

    float a=100;
    int i;
    for(i=1;i<=n;i++){
        printf("%f ",a);
        a=a/2;
    }
    return 0;
}