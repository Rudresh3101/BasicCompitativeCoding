#include<stdio.h>
int main()
{
    int x,y;
    printf("enter the point :");
    scanf("%d%d",&x,&y);
    if(x==0 && y!=0){
        printf("point lies on y axis");
    }
    else if(x!=0 && y==0){
        printf("point lies on x axis");
    }
    else if(x==0 && y==0){
        printf("point lies on origin");
    }
    else{
        printf("point does not lies on x or y axis ");
    }
    return 0;
}