#include<stdio.h>
int main(){
    char arr[]="Hello  world ,Rudru is here";
    // for(int i=0;i<5;i++){
    //     printf("%c ",arr[i]);
    // }
    
    
    // int i=0;
    // while(i<5){
    //     printf("%c ",arr[i]);
    //     i++;
    // }

    int i=0;
     while(arr[i]!='\0'){
        printf("%c",arr[i]);
         i++;
     }


        return 0;
    
}