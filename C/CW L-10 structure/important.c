#include<stdio.h>

int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;// L,S,A,B,C,D
    }pokemon;
    struct legendarypokemon{
        int speacialability;
        pokemon;
    };

    struct legendarypokemon x;
    x.speacialability = 1000;
    x.attack = 75;
    x.hp = 50;
    x.speed = 10;
    x.tier ='L';

    pokemon pikachu;
    pikachu.attack = 60;
    pikachu.hp = 50;
    pikachu.speed = 100;
    pikachu.tier ='A';

    pokemon charlizard;
    charlizard.attack = 130;
    charlizard.hp = 80;
    charlizard.speed = 90;
    charlizard.tier = 'S';
    
    printf("%d \n",x.speacialability);
    printf("%d \n",x.attack);
    printf("%c",x.tier);
    return 0;
}