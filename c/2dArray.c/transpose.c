//wap to print the transpose of the matrix


#include<stdio.h>
int main(){
    int i,j,r,c;
    int a[i][j],b[i][j];
    printf("enter the no. of rows :");
    scanf("%d",&r);
    printf("enter the no. of coloumns :");
    scanf("%d",&c);

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<c;i++){
        for(j=0;j<r;j++){
            b[i][j]=a[j][i];
        }
        printf("\n");
    }

    for(i=0;i<c;i++){
        for(j=0;j<r;j++){
            printf("%d",b[i][j]);
        }
        printf("\n");
    }


    return 0;


}