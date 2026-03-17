//using nested loops 

#include<stdio.h>
int main()
{
    int r,s,a;
    printf("enter the age of Ram :");
    scanf("%d",&r);
     printf("enter the age of Shyam :");
    scanf("%d",&s);
     printf("enter the age of Ajay :");
    scanf("%d",&a);

    if(r<s){
        if(s<a){
            printf("ram is the smallest");
        }
        else{
            printf("ajay is the smallest");
        }    
    }
    else{ //r>s
        if(s<a){
            printf("shyam is the smallest");
        }
        else{
            printf("ajay is the smallest");
        }
    }
    return 0;
}