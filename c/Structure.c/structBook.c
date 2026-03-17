#include<stdio.h>
#include<string.h>
int main(){

    struct book{
        char name[20];
        int pages;
        float price;
    } a,b,c; //we have declared books here so no need to write stuct book a; and etc

    a.price=411.5;
    a.pages=200;
    strcpy(a.name,"Secret Seven");
    // we have copy the name into the a.name string in order to avoid mistakes
     
    printf("%d\n",a.pages);
    printf("%f\n",a.price);
    printf("%s\n",a.name);

     

    return 0;
}