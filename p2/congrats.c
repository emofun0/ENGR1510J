#include "onecard.h"
void congrats(int* score, int n, FILE* fp){
    int best_player = -1, best_score = -1000, multi_winner = 0;
    for (int i = 0; i<n; i++){
        if (score[i]>best_score){
            best_score = score[i];
            best_player = i;
        }
    }
    for (int i = 0; i<n; i++){
        if (score[i]==best_score){
            multi_winner++;
        }
    }
    if (multi_winner==1){
        printf("\nthe final winner is player %d!\n",best_player+1);
        fprintf(fp,"\nthe final winner is player %d!\n",best_player+1);
    }else{
        printf("\nthere are %d winners:",multi_winner);
        fprintf(fp,"\nthere are %d winners:",multi_winner);
        for (int i = 0; i<n; i++){
            if (score[i]==best_score){
                printf(" player%d ",i+1);
                fprintf(fp," player%d ",i+1);
            }
        }
    }
    printf("\nCongratulations!\n");
}
