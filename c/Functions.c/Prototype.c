#include<stdio.h>
int main()
{
    void india();
    india();  //Calling Function     //1
    return 0;                       //8
}
void india()
{
    printf("you are in india\n");   //2
    void australia();
    australia();
    return ;                       //7
}
void australia()
{
    printf("you are in australia\n"); //3
    void england();
    england();
    return;                           //6
}

void england()
{
    printf("you are in england\n");  //4
    return;                          //5
}



