//wap to find dum of a given matrix of n|m


#include<stdio.h>
int main(){
    int r;
    printf("enter the number of rows :");
    scanf("%d",&r);
    int c;
    printf("enter the number of coloumb :");
    scanf("%d",&c);

    int a[r][c];

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n");
    
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    int sum=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            sum=sum+a[i][j];
        }
    }
    printf("the sum of elements is %d ",sum);
    
    return 0;
}