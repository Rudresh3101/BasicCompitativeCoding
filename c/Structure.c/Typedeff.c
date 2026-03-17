#include<stdio.h>

typedef float realNumber;
typedef int integer;

int main(){

    integer x=8;
    realNumber y=3.14;  //realNumber is our new datatype which computer understands as a float i.e by old datatype
    printf("%d\n",x);
    printf("%f",y);

    return 0;
}


//typedef is used for renaming anything you want