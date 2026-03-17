//write a programm to print all the ascii values and their equivalent characters of 26 alphabets

#include<stdio.h>
int main()
{
    int x;
    for(int i=65;i<=90;i++){
        char ch=(char)i;
        printf("%c :-",i);
        printf("%d\n",i);
    }
    return 0;
}