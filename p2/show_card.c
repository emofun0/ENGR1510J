//
// Created by 86189 on 2021/10/28.
//
#include "onecard.h"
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

void fshow_card(card x, FILE* fp){
    switch (x.suit){
        case 1:
            fprintf(fp,"Spade "); break;
        case 2:
            fprintf(fp,"Heart "); break;
        case 3:
            fprintf(fp,"Diamond "); break;
        case 4:
            fprintf(fp,"Club "); break;
        default:
            fprintf(fp,"Card doesn't exist!"); return;
    }
    switch (x.rank){
        case 11:
            fprintf(fp,"Jack"); break;
        case 12:
            fprintf(fp,"Queen"); break;
        case 13:
            fprintf(fp,"King"); break;
        case 14:
            fprintf(fp,"Ace"); break;
        case 0:
            fprintf(fp," "); break;
        default:
            fprintf(fp,"%d",x.rank); break;
    }
}
