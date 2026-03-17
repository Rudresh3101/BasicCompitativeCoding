#include<stdio.h>
int main(){
    int n;
    printf("enter the size of the array :");
    scanf("%d",&n);
    int arr[n];
    int product=1;
    
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        product=product*arr[i];
    }
    printf("The product of the element is :%d",product);
    return 0;
}