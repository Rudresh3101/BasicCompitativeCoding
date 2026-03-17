//wap to to take string as input and print its reverse

#include<stdio.h>
#include<string.h>

int main(){
    char str[50];
    puts("enter the string");
    scanf("%[^\n]s",str);
    puts("the size of str is :"); //automatically /n bhi de deta hai
    
    //size
    int size=0;
    int k=0;
   
    while(str[k]!='\0'){
        size++;
        k++;
    }
    printf("%d",size);

    for(int i=0,j=size-1;i<=j;i++,j--){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    puts("The reverse of the string is : ");
    puts(str);
    return 0;
}