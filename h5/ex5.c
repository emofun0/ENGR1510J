//
// Created by 86189 on 2021/11/1.
//
#include "assignment.h"

typedef struct card{
    int suit;
    int rank;
}card;

void show_card(card x);
void wash_card(card x[],int l);
void sort_card(card* x, int l);
int compare_card(card x, card y);

void ex5(){
    card stock[52];
    //create stock pile
    int stock_num = 0;
    for (int suit = 1; suit <= 4; suit++) {
        for (int rank = 2; rank <= 14; rank++) {
            stock[stock_num].suit = suit;
            stock[stock_num].rank = rank;
            stock_num++;
        }
    }
    //show stock pile
    printf("\nStock:\n");
    for (int i = 0; i<52; i++){
        show_card(stock[i]);
        printf("\n");
    }

    wash_card(stock,52);

    //show shuffled pile
    printf("\nShuffled:\n");
    for (int i = 0; i<52; i++){
        show_card(stock[i]);
        printf("\n");
    }

    sort_card(stock,52);

    //show sorted pile
    printf("\nSorted:\n");
    for (int i = 0; i<52; i++){
        show_card(stock[i]);
        printf("\n");
    }
}

void show_card(card x){
    switch (x.suit){
        case 1:
            printf("Spade "); break;
        case 2:
            printf("Heart "); break;
        case 3:
            printf("Diamond "); break;
        case 4:
            printf("Club "); break;
        default:
            printf("Card doesn't exist!"); return;
    }
    switch (x.rank){
        case 11:
            printf("Jack"); break;
        case 12:
            printf("Queen"); break;
        case 13:
            printf("King"); break;
        case 14:
            printf("Ace"); break;
        case 0:
            printf(" "); break;
        default:
            printf("%d",x.rank); break;
    }
}

void wash_card(card x[],int l){
    int a, b; card temp;
    for (int i = 1; i<=100000;i++){
        a = rand()%(l); b = rand()%(l);
        temp = *(x+a); *(x+a) = *(x+b); *(x+b) = temp;
    }
}

void sort_card(card* x, int l){
    card temp;
    for (int i = 0; i<l-1; i++){
        for (int j = 0; j<l-i-1; j++){
            if (compare_card(*(x+j),*(x+j+1))==1){
                temp = *(x+j); *(x+j) = *(x+j+1); *(x+j+1) = temp;
            }
        }
    }
}

int compare_card(card x, card y){                    //compare cards. -1: x<y. 0: x=y. 1:x>y
    if (x.suit < y.suit){return -1;}
    else if (x.suit > y.suit){return 1;}
    else{
        if (x.rank < y.rank){return -1;}
        if (x.rank > y.rank){return 1;}
        else{return 0;}
    }
}