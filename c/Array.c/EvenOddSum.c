//find the diff bet sum of elements at even indices to the sum of elements at odd indices

#include<stdio.h>
int main(){
    int a[6]={1,2,3,4,5,6};
    int sumodd=0;
    int sumeven=0;

    for(int i=0;i<6;i++){
        if(i%2==0){
           sumeven=sumeven+a[i]; 
        }
        else{
            sumodd=sumodd+a[i];
        }
    }
    int result=sumeven-sumodd;
    printf("%d ",result);
    return 0;
}