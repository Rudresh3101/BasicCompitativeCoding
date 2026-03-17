//Take 3 positive integers inputs and print the greatest of them

#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the a :");
    scanf("%d",&a);
    printf("enter the b :");
    scanf("%d",&b);
    printf("enter the c :");
    scanf("%d",&c);

    if(a>b){   //b toh race ke bahar hai
        if(a>c){
            printf("%d is the greatest",a);
        }
        else{ //a<c
            printf("%d is the greatest",c);
        }
    }
    else{ //b>a toh kya ?
        if(b>c){
             printf("%d is the greatest",b);
        }
        else{
            printf("%D is the greatest",c);
        }

    }
    return 0;
}