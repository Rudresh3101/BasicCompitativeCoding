// given array of integers change the value of all odd indexed element to its second multiple and increment to all even indexed value by 10


#include<stdio.h>
int main(){
    int a[6]={1,2,3,4,5,6};

    for(int i=0;i<6;i++){
        if(i%2==0){
            a[i]=a[i]+10;
        }
        else{
            a[i]=a[i]*2;
        }
    }
for(int i=0;i<6;i++){
    printf("%d ",a[i]);
}
    return 0;
}