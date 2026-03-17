#include<stdio.h>
int main()
{
    int per;
    printf("enter the percentage of the student :");
    scanf("%d",&per);
    if(per>90){
        printf("Excellent");
    }
    else if(per>80){
        printf("Very good");
    }
    else if(per>70){
        printf("Good");
    }
    else if(per>60){
        printf("average");
    }
    else{
        printf("fail");
    }
    return 0;
}