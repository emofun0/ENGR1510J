#include "onecard.h"
void show_handcard(player pl){
    //printf("\n\nplayer%d card:\n",player_number+1);
    for (int j = 0; j<20; j++){
        if (pl.handcard[j].suit!=0) {
            show_card(pl.handcard[j]);
            printf("  ");
        }
    }
}

void fshow_handcard(player pl, FILE* fp){
    for (int j = 0; j<20; j++){
        if (pl.handcard[j].suit!=0) {
            fshow_card(pl.handcard[j],fp);
            fprintf(fp,"  ");
        }
    }
}
