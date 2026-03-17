//wap to multiply two matrix input given by user


#include<stdio.h>
int main(){
  //1st matrix order  
    int m;
    printf("enter the no of rows of 1st matrix");
    scanf("%d",&m);
    int n;
    printf("enter the no of coloumbs of 1st matrix");
    scanf("%d",&n);

//1st matrix Input
int a[m][n];
printf("\nenter the elements of 1st matrix :");
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&a[i][j]);
    }
}

//2nd matrix order
    int p;
    printf("enter the no of rows of 2nd matrix");
    scanf("%d",&p);
    int q;
    printf("enter the no of coloumbs of 2nd matrix");
    scanf("%d",&q);

//2st matrix Input
int b[p][q];
printf("\nenter the elements of 1st matrix :");
for(int i=0;i<p;i++){ 
    for(int j=0;j<q;j++){
        scanf("%d",&b[i][j]);
    }
}
//check condition for multiplication
if(n!=p){
    printf("the matrices cannot be multiplied");
}
else{
    //multiplication ka code
    int res[m][q];
    for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
            res[i][j]=0;
            //i row of a, j coloumb of b
            for(int k=0;k<n;k++){
                res[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    printf("\n");
    //now print the resultant matrix
    printf("the resultant matrix is ");
    for(int i=0;i<m;i++){
        for(int j=0;j<q;j++){
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }
}  
    return 0;
}