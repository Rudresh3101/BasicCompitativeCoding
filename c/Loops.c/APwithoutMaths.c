#include<stdio.h>
int main()
{
    int n; //itni baar loop chalega
    printf("enter the number :");
    scanf("%d",&n);
   
   //4,7,10,13,16,19......upto n terms
   //we are going to use extra variables
   int i;
    int a=4;
    for(i=1;i<=n;i=i+1){
        printf("%d ",a);
        a=a+3;
    }
    return 0;
}


// #include<stdio.h>
// int main()
// {
//     int n;  //Itni baar loop chalega
//     printf("enter the number :");
//     scanf("%d",&n);

//     // 1,3,5,7,9....upto n terms
//     int a=1;
//     int i;
//     for(i=1;i<=n;i++){
//         printf("%d ",a);
//         a=a+2;
//     }
//     return 0;
// }