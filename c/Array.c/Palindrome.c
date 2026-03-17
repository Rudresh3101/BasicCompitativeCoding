#include<stdio.h>

void palindrome(int arr[]){
    int i=0;
    int j=4;
    while(i<j){
        arr[i]=arr[j];
        i++;
        j--;
    }
    printf("its an palindrome\n");
    return ;
}

int main(){
    int arr[5]={1,2,3,2,1};
    palindrome(arr);
    

    for(int i=0;i<=4;i++){
        printf("%d ",arr[i]);
        
    }
    
    return 0;
}
