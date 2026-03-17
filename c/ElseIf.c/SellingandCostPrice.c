#include<stdio.h>
int main()
{
    int cp,sp,p,l;
    printf("enter cost price :");
    scanf("%d",&cp);
    printf("enter selling price :");
    scanf("%d",&sp);

    if(sp>cp){
        printf("Profit");
    }
    else if(cp>sp){
        printf("Loss");
    }
    else{
        printf("no profit no loss");
    }
    return 0;
}