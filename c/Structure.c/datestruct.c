//create strcut date that contains 3 members namely date,month and year.create 2 struct variables with diff dates and now comp  the two if dates are equal then display message equal


#include<stdio.h>
#include<string.h>
#include<stdbool.h>

int main(){
    typedef struct date{
        int date;
        int year;
        int month;
    } date;

    date a,b;

    a.date=5;
    a.month=12;
    a.year=1999;

    b.date=19;
    b.month=1;
    b.year=2023;

//Part 1

    // bool flag=true;
    // if(a.date!=b.date) flag=false;
    // if(a.month!=b.month) flag=false;
    // if(a.year!=b.year) flag=false;

    // if(flag==true) printf("the dates are same");
    // else printf("the dates are different");

//Part 2
    date c;
    c=a;

    bool flag=true;
    if(a.date!=c.date) flag=false;
    if(a.month!=c.month) flag=false;
    if(a.year!=c.year) flag=false;

    if(flag==true) printf("the dates are same");
    else printf("the dates are different");

 return 0;
}