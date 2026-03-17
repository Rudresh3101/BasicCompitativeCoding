#include<stdio.h>
int main()
{
    int per;
    printf("enter the percentage of the student :");
    scanf("%d",&per);
    if(per>90){
        printf("excellent");
    }
    else{
        if(per>80){
            printf("grade B");
        }
        else{
            if(per>70){
                printf("grade c");
            }
            else{
                printf("fail");
            }
        }
    }
    return 0;
}