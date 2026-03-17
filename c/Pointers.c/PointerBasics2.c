#include<stdio.h>
int main()
{
    int a=25;
    int *x=&a; //int*--> int ka address store karte hai
    int **y=&x; //int**--> int* ka address store karta hai
    int ***z=&y;

    printf("%d\n",&a);
    printf("%d\n",&x); 
    printf("%d\n",&y);
    printf("%p\n",*x);
    printf("%d\n",a);
    printf("%d\n",*x); //%p se address hota hai
    printf("%d\n",**y); 
    printf("%d\n",*(&a));
    printf("%d\n",***z);
    return 0;
}

//*x ka matlab hota hai ki iske andar jo value padi hai vo ek address hai us pe jao aur value utha ke lao