#include<stdio.h>
#include<string.h>

int main(){
    char str[30];
    //scanf("%s",str); // only the first word will be considered
    gets(str); //entire sentence can be  input
    //printf("the entered output was :%s",str);
    puts(str);

    return 0;
}