//
// Created by 86189 on 2021/11/4.
//
#include "onecard.h"
int can_be_played(card l, card x, int c){
    if (x.suit==0){return 0;}
    if (c>0){
        if ((x.rank==2) | (x.rank==3) | (x.rank==7 && x.suit==l.suit) | (x.rank==11 && x.suit==l.suit) | \
        (x.rank==12 && x.suit==l.suit)){return 1;}
        else{return 0;}
    }else{
        if ((x.suit==l.suit) | (x.rank==l.rank)){return 1;}
        else{return 0;}
    }
}
