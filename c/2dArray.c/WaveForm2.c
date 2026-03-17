//wap to print the elements in N form (wave form)

#include<stdio.h>
int main(){
    
    int m;
    printf("enter the no of rows of 1st matrix");
    scanf("%d",&m);
    int n;
    printf("enter the no of coloumbs of 1st matrix");
    scanf("%d",&n);


int a[m][n];
printf("\nenter the elements of 1st matrix :");
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&a[i][j]);
    }
}
//wave form no.2 print
for(int i=0;i<n;i++){
    if(i%2==0){
        for(int j=0;j<m-1;j++){
            printf("%d",a[i][j]);
        }
    }
    else{
        for(int j=m-1;j>=0;j--){
            printf("%d",a[i][j]);
        }
    }
    printf("\n");
}


    return 0;
}