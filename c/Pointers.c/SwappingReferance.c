#include<stdio.h>

void swap(int* x,int* y){
    int temp;
    temp=*x; //temp=2
    *x=*y;   //*x=9 --> a=9
    *y=temp; //*y=2--> b=2
    return;
}
int main()
{
    int a=2;
    int b=9;
    swap(&a,&b); //humne addresses pass kiya hai rather than passing values
    printf("a is %d",a); 
    printf("b is %d",b);
    return 0;
}