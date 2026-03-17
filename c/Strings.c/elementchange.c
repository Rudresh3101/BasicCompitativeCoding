//ways of printing elements

#include<stdio.h>
int main(){
    char  str1[]={'h','e','l','l','o'};
    char str[]="college wallah is good for coding";
    str[2]='j';
    int i=0;
    while(str[i]!='\0'){
        printf("%c",str[i]);
        i++;
    }

     while(str[i]!='\0'){
        printf("%c",i[str]);
        i++;
    }

     while(str[i]!='\0'){
        printf("%c",*(str+i));
        i++;
    }

     while(str[i]!='\0'){
        printf("%c",*(i+str));
        i++;
    }
    return 0;

}