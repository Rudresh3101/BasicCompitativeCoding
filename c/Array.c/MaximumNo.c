//find the max value out of all the elements in the array

#include<stdio.h>
int main(){
    int arr[8]={-3,-6,-8,-3,-41,-7,-5,-70};
    
    int max=arr[0];

    for(int i=0;i<8;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    printf("The max value in array is : %d",max);
    return 0;
}