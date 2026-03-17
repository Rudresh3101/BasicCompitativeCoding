#include<stdio.h>
int main()
{
    int x=4,y,z;
    y=--x;
    z=x--;
    printf("%d%d%d",x,y,z);
    
    
    printf("%d",x++); //x++ means use x and then increment
    printf("%d",++x);//++x means increment then use x

    return 0;
}


