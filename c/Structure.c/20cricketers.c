//wap to create an array of stuctures to hold records of 20 cricketer his age,no of test mtches and average runs

#include<stdio.h>
#include<string.h>

int main(){
 typedef struct cricketer{
        char firstname[20];
        char lastname[20];
        int age;
        float average;
        int nom;
    } cricketer ;

//hum 3 cricketers ka hi dekh rahe hai

    cricketer arr[3];
    for(int i=0;i<3;i++){
         scanf("%s",arr[i].firstname);
         scanf("%s",arr[i].lastname);
         scanf("%d",&arr[i].age);
         scanf("%d",&arr[i].nom);
         scanf("%f",&arr[i].average);
    }

     for(int i=0;i<3;i++){
         printf("Name :%s %s\n",arr[i].firstname,arr[i].lastname);
         printf("Age :%d\n",arr[i].age);
         printf("average runs :%f\n",arr[i].average);
         printf("no.of matches :%d\n",arr[i].nom);
    }

    return 0; 
}