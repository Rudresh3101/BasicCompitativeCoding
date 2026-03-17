//structure is a user defined data type that groups related variables of different datatypes together under a single name

 #include<stdio.h>
 int main(){

    struct pokemon{  //user defined data type
        int speed;
        int hp;
        int attack;
        char tier;
    };

    struct pokemon pikachu;

    printf("enter the attack of pikachu :");
    scanf("%d",&pikachu.attack);

    pikachu.speed=100;
    //pikachu.attack=60;
    pikachu.hp=50;
    pikachu.tier='A';

    struct pokemon charizard;
    charizard.speed=80;
    charizard.hp=80;
    charizard.attack=120;
    charizard.tier='S';

    printf("%d",pikachu.attack);
    return 0;
 }