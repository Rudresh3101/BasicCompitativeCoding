//count the no. of element in given array greater than a given number x

#include<stdio.h>
int main(){
    int a[6]={1,2,3,4,5,6};
    int x=4;
    int count=0;
    for(int i=0;i<6;i++){
        if(a[i]>4){
            count=count+1;
        }
    }
    printf("%d",count);
    return 0;
}