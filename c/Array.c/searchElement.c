#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[7]={12,21,37,44,58,65,79};
    int x=21;
    int idx=-1;

    bool flag = false; //false means not present
    for(int i=0;i<7;i++){
        if(arr[i]==x){
            flag=true;
            idx=i;
            break;
        }
    }
    if(flag==false){
        printf("%d is not present in the array",x);
    }
    else{
        printf("%d is present in the array and its indexis %d",x,idx);
    }
    return 0;
}