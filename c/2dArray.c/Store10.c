//wap to store 10 at every index of a 2d matrix with 5 rows and 5 coloumn

#include<stdio.h>
int main(){
    int a[5][5];

    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            scanf("%d",&a[i][j]);
        }
    }
printf("\n");

for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            printf("%d",a[i][j]);
        }
        printf("\n");
}
return 0;
}
