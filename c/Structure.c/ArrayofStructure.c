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

    pokemon arr[3]; //arr[0] ek pokemon hoga then arr[1] another pokemon hoga and so on

    strcpy(arr[0].name,"CHARIZARD");
    arr[0].attack=50;
    arr[0].hp=100;
    arr[0].speed=30;
    arr[0].tier='A';

    strcpy(arr[1].name,"PIKACHU");
    arr[1].attack=150;
    arr[1].hp=100;
    arr[1].speed=130;
    arr[1].tier='B';

    strcpy(arr[2].name,"RUDRAZORD");
    arr[2].attack=350;
    arr[2].hp=1002;
    arr[2].speed=230;
    arr[2].tier='S';

    for(int i=0;i<3;i++){
        printf("%s\n",arr[i].name);
        printf("Attack :%d\n",arr[i].attack);
        printf("Hp :%d\n",arr[i].hp);
        printf("Speed :%d\n",arr[i].speed);
        printf("Tier :%c\n",arr[i].tier);
    }

    return 0;;
}

