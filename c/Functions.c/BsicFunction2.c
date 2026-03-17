#include<stdio.h>

void england()
{
    printf("you are in england\n");  //4
    return;                          //5
}

void australia()
{
    printf("you are in australia\n"); //3
    england();
    return;                           //6
}

void india()
{
    printf("you are in india\n");   //2
    australia();
    return ;                       //7
}

int main()
{
    india();  //Calling Function     //1
    return 0;                       //8
}