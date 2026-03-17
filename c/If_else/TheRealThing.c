// if(condition)
// printf(-----)

// if(any expression any char except 0 )
// printf(-----) hoga hi hoga


#include<stdio.h>
int main()
{
    int a;
    if(3+2%5){
        printf("This works\n");
    }
    if(a=10){
        printf("even this works\n");
    }
    if('a'){
        printf("surprisingly even this works");
    }
    return 0;
}