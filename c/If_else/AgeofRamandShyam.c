#include <stdio.h>
int main()
{
    int r, s, a;
    printf("enter the age of Ram :");
    scanf("%d", &r);
    printf("enter the age of Shyam :");
    scanf("%d", &s);
    printf("enter the age of Ajay ::");
    scanf("%d", &a);
    if(r<s && r<a){
        printf("Ram is the youngest");
    }
    if(s<r && s<a){
        printf("Shyam is the youngest");
    }
    if(a<s && a<r){
        printf("Ajay is the youngest");
    }
    return 0;
}