#include<stdio.h>
int factorial(int a){
    int fact=1;
    for(int i=1;i<=a;i++){
        fact=fact*i;
    }
    return fact;
    
}

int main()
{
    int n;
    printf("enter n :");
    scanf("%d",&n);
    int r;
    printf("enter r :");
    scanf("%d",&r);
    int ncr;
    int nfact=factorial(n);
    int rfact=factorial(r);
    int nrfact=factorial(n-r);

    ncr=nfact/(rfact*nrfact);
    printf("The value of the %dC%d is %d",n,r,ncr);
    return 0;
}