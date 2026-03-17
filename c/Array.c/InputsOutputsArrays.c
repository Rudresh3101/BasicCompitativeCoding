#include<stdio.h>
int main(){
    int arr[5];

//Input dene ke liye use for loop
    for(int i=0;i<5;i++){
        printf("enter the element %d :",i+1);
        scanf("%d",&arr[i]);
    }

//output print karne ke liye also use for loop
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}