//given an array of marks of 10 students if the marks of any student is less than 35 print its roll number
//roll no here refer to the index of the array

#include<stdio.h>
int main(){
    int arr[10];
    
    for(int i=0;i<5;i++){
        printf("marks of student %d is :",i);
        scanf("%d",&arr[i]);
        }

    for(int i=0;i<5;i++){
        if(arr[i]<35){
            printf("%d ",arr[i]);
            printf("\ntheir roll no. is %d ",i);
    }    
    }    
    return 0;
}