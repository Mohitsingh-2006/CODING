#include<stdio.h>

int main(){
    struct pokemon{// user defined data type
        int hp;
        int speed;
        int attack;
        char tier;// S,A,B,C,D
    } pikachu,charlizard;
    //struct pokemon pikachu;
    printf("Enter attack of pikachu : ");
    scanf("%d",&pikachu.attack);
    // pikachu.attack = 60;
    pikachu.hp = 50;
    pikachu.speed = 100;
    pikachu.tier ='A';

   // struct pokemon charlizad;
    charlizard.attack = 130;
    charlizard.hp = 80;
    charlizard.speed = 90;
    charlizard.tier = 'S';

    printf("%d \n",pikachu.attack);
    printf("%c",pikachu.tier);
    return 0;
}