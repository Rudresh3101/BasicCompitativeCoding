//wap to store roll no. and marks obtained by student in sise by side in a matrix

#include<stdio.h>
int main(){
    int a[4][2];

    for(int i=0;i<4;i++){
        for(int j=0;j<2;j++){
            scanf("%d",&a[i][j]);
        }
    }
printf("\n");

for(int i=0;i<4;i++){
        for(int j=0;j<2;j++){
            printf ("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
    }