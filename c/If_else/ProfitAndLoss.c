#include<stdio.h>
int main()
{
    int cp,sp,p,l;
    printf("Enter cost price :");
    scanf("%d",&cp);
    printf("Enter selling price :");
    scanf("%d",&sp);
    if(sp>cp){
        p=(sp-cp);
        printf("Profit is %d",p);
    }
    if(cp>sp){
        printf("Loss");
    }
    if(cp==sp){
        printf("No profit  No loss");
    }
    return 0;
}