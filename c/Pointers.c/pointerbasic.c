#include<stdio.h>
int main(){
    int a=5;
    int* x=&a;
    //*x=7; // with the help of pointer we can change the value stored in the box
    //printf("%d\n",a);
    printf("%p\n",x);
    //printf("%p\n",&x);
    //printf("%d\n",*x);
    return 0;
} 

//*x woh hota jo jiske address hold kar raha hai waha jakar us number ki baat hogi
//&a hota hai woh address hota jise hum pointers me store kar sakte hai