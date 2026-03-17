#include<stdio.h>
#include<math.h>
int main()
{
    int n,m;
    printf("enter the number :");
    scanf("%d",&n);
    printf("enter the number :");
    scanf("%d",&m);

    int root=sqrt(n);
    int power=pow(n,m);
    printf("the square root is :%d\n",root);
    printf("the power is :%d",power);
    return 0;
}