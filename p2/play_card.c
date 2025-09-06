#include "onecard.h"
player play_card(player pl,int player_number,int card_number,card w[],int played){
    printf("\n\nplayer%d playes: ",player_number+1);
    show_card(pl.handcard[card_number]); printf("\n");

    *(w+played) = *(pl.handcard+card_number);

    pl.handcard[card_number].suit = 0; pl.handcard[card_number].rank = 0;
    card temp;
    for(int i = card_number; i<19; i++){
        temp = *(pl.handcard + i);
        *(pl.handcard + i) = *(pl.handcard + i + 1);
        *(pl.handcard + i + 1) = temp;
    }
    return pl;
}
