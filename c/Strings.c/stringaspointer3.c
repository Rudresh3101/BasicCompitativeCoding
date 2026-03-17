#include<stdio.h>
#include<string.h>

int main(){
    char* ptr="Physics Wallah";
    printf("%s\n",ptr);
    ptr="College Wallah";
     printf("%s",ptr);


    return 0;
}

//In normal initialization we can modify individual character but not the entire string
//pointer initialization , we can modify entire string but not individual character