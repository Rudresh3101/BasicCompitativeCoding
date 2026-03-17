#include<stdio.h>
#include<string.h>

int main(){
    char str[]="college wallah";
    char* ptr=str;
    ptr="physics wallah"; //whole string cannot be changed
    //char* p=str;
    //*p='P';   //individual character can be changed
    printf("%s",str);

    return 0;
}