#include "onecard.h"
card draw_card(card s[],int l){
    card x,temp;
    x = s[0];
    s[0].suit = 0; s[0].rank = 0;
    for (int i = 0; i<l; i++) {
        temp = *(s + i);
        *(s + i) = *(s + i + 1);
        *(s + i + 1) = temp;
    }
    return x;
}
