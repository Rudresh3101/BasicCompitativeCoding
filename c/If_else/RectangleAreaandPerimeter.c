//give length and breadth of rectangle as input and find whetherr the area is greater or perimeter

#include<stdio.h>
int main()
{
    float l,b,a,p;
    printf("Enter the sides of the rectangle :");
    scanf("%f%f",&l,&b);
    a=l*b;
    printf("The area of the rectangle is %f\n",a);
    p=2*(l+b);
    printf("the Perimeter of the rectangle is %f\n",p);
   
   if(a>p){
    printf("area is greater and is %f",a);
   }
   if(a<p){
    printf("area is smaller");
   }
   if(a==p){
    printf ("area and perimeter are same");
   }
    return 0;
}