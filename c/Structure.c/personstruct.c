//wap to create struct type person ,declare and initialize 2 variables for this and print name of first and age of second

#include<stdio.h>
#include<string.h>

int main(){
    struct person{
        int age;
        int salary;
        char name[20];
    };

    struct person p1;
    p1.age=45;
    p1.salary=24,000;
    strcpy(p1.name,"Rudresh Patil");

    struct person p2;
    p2.age=25;
    p2.salary=124,000;
    strcpy(p2.name,"Prajwal dada");

    printf("%s\n",p1.name);
    printf("%d",p2.age);



    return 0;
}