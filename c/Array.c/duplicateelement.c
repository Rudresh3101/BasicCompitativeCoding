#include<stdio.h>

int main(){
    int arr[7]={1,2,2,4,5,6,7};
    for(int i=0;i<7;i++){
        for(int j=0;j<7;j++){
            if(arr[i]==arr[j]){
                printf("%d is the duplicate element",arr[i]);
            }
        }
    }
    return 0;
}