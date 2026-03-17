//wap to make transpose of n*n matrix

#include<stdio.h>
int main(){
    int n,i,j;
    printf("enter the no of rows and coloumb :");
    scanf("%d",&n);

    printf("enter all the elements");
    int a[n][n];
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    //Transpose
    for(i=0;i<n;i++){
        for(j=i;j<n;j++){  //(j=0;j<=i;j++)
        
            //swap arr[i][j] and arr[j][i]
            int temp=a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=temp;
        }
    }
    //Output
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}