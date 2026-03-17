#include<stdio.h>
int main(){
//     FILE* ptr=fopen("rudresh.txt","r");
//     char str[100];
//    while(fgets(str,100,ptr)!=NULL){  //while se pura print hota hai and if se sirf first line hi hogi 
//         printf("%s",str);
//     }
  //CREATING A FILE 
   FILE* ptr=fopen("cw.text","w");
   char str[]="Placement lagegi yahi se";
   fputs(str,ptr);
   fclose(ptr);
}