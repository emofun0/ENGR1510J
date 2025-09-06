#include "onecard.h"
void wash_card(card* x, int l){
    srand((unsigned int) time(NULL));
    int a, b; card temp;
    for (int i = 1; i<=100000;i++){
        a = rand()%(l); b = rand()%(l);
        temp = *(x+a); *(x+a) = *(x+b); *(x+b) = temp;
    }
}
