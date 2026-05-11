#include<stdio.h>
#include<string.h>

struct card{
    char *face;
    char *suit; 
};


int main(){
    struct card aCard;
    struct card *cardptr;
    aCard.face = "Ace";
    aCard.suit = "Spades";
    cardptr = &aCard;
    printf("%s%s%s\n%s%s%s\n%s%s%s\n",aCard.face,"of",aCard.suit,
    cardptr->face,"of",cardptr->suit,
    (*cardptr).face,"of",(*cardptr).suit);
    return 0;
}