//take positive integer input and take if it is a three digit number or not

#include<stdio.h>
int main()
{
  int num;
  printf("enter the number :");
  scanf("%d",&num);
  if (num>99 && num<1000)
  {
    printf("The number is three digit number");
  }
  else{
    printf("Its not a three digit number");
  }
  return 0;
  
}