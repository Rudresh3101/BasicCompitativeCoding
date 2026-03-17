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

    typedef struct legendarypokemon{
        pokemon normal;
        char ability[10];
    } legendarypokemon;

    typedef struct godpokemon{
        int specialattack[50];
        legendarypokemon legend;
    } godpokemon;

    godpokemon arceus;
    //arceus.specialattack=300;
    strcpy(arceus.legend.ability,"turns into stone");
    arceus.legend.normal.attack=500;


    legendarypokemon mewtwo;
    strcpy(mewtwo.ability,"pressure");
    mewtwo.normal.attack=200;
    mewtwo.normal.hp=150;


    return 0;
}