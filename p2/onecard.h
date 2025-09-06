#ifndef MAIN_C_ONECARD_H
#define MAIN_C_ONECARD_H
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

typedef struct card{
    int suit;
    int rank;
}card;

typedef struct player{
    int status;//status=0:computer, status=1:player
    card handcard[50];
}player;

int onecard(int n,int c,int d,int r,int realgamer);
void show_card(card x);
void fshow_card(card x, FILE* fp);
void wash_card(card* x,int l);
void sort_card(card* x, int l);
int compare_card(card x, card y);
card draw_card(card s[],int l);
player play_card(player pl,int player_number,int card_number,card w[],int played);
void show_handcard(player pl);
void fshow_handcard(player pl, FILE* fp);
int can_be_played(card l, card x, int c);
void refill(card* stock, card* played_stock, int stock_num, int played);
void congrats(int* score, int n, FILE* fp);
void clear();
void pause();

#endif //MAIN_C_ONECARD_H
