#include<stdio.h>
#include<string.h>

int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];
    } pokemon;

    pokemon a,c,b;
    a.attack=100;
    a.hp=100;
    a.speed=90;
    a.tier='A';
    strcpy(a.name,"Blastoise");

    // b.hp=a.hp;
    // b.attack=a.attack;
    // b.speed=a.speed;
    // b.tier=a.tier;
    // strcpy(b.name,a.name);

    b=a; //deep copy

    b.attack=200;
    strcpy(b.name,"gigglypuff");

     printf("%s\n",b.name);
     printf("%d\n",b.attack);
     printf("%d\n",a.attack);



return 0;
}