//
// Created by 86189 on 2021/11/1.
//
#include "onecard.h"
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