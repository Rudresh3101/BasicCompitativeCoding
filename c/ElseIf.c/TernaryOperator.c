//ternary operators exp1 ? exp2 : exp3
//if exp1 is true printf exp2 else printf exp3


#include<stdio.h>
int main()
{
    int n;
    printf("enter the number");
    scanf("%d",&n);
    n%2==0 ? printf("Even number") : printf("Odd number");

    // if(n%2==0){
    // printf("even number");
    // }
    // else{
    //     printf("odd number");
    // }
    return 0;
}