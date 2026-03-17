/*Calculate the percentage of 5 subjects (out of 40 marks)*/

#include<stdio.h>
int main()
{
   float s1=31;
   float s2=24;
   float s3=39;
   float s4=21;
   float s5=17;
   float per;
   per=(s1+s2+s3+s4+s5)/200*100;
   printf("Percentage of  student is:%f",per);
   return 0;
}
