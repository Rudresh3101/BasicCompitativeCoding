//write a prog to check if all the three points lie on one line

#include<stdio.h>
int main()
{
    int x1,x2,x3,y1,y2,y3,m1,m2;
    printf("enter the point A :");
    scanf("%d%d",&x1,&y1);
    printf("enter the point B :");
    scanf("%d%d",&x2,&y2);
    printf("enter the point C :");
    scanf("%d%d",&x3,&y3);
    m1=(y2-y1)/(x2-x1);
    m2=(y3-y2)/(x3-x2);
    if(m1==m2){
        printf("all three points lie on a line");
    }
    else{
        printf("all three points does not lie on a line");
    }
return 0;

}