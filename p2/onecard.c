#include "onecard.h"
int onecard(int n,int c,int d,int r,int realgamer){
    //create stock and played_stock
    card *stock, *played_stock;
    stock = (card *)malloc((long long unsigned int) d*sizeof(card)*52);//the size of stock varies with d
    if (stock==NULL){printf("\nmemory assignment failure!\n"); return -1;}
    played_stock = (card *)malloc((long long unsigned int) d*sizeof(card)*52);
    if (played_stock==NULL){printf("\nmemory assignment failure!\n"); return -1;}

    int stock_num = 0;
    for (int deck = 1; deck<=d; deck++) {
        for (int suit = 1; suit <= 4; suit++) {
            for (int rank = 2; rank <= 14; rank++) {
                stock[stock_num].suit = suit;
                stock[stock_num].rank = rank;
                stock_num++;
            }
        }
    }
    for(int i = 0; i<stock_num; i++){
        played_stock[i].suit = 0; played_stock[i].rank = 0;
    }

    wash_card(stock,stock_num);

    FILE *fp = fopen("onecard.log","w");
    if (fp==NULL){printf("\nfile open failure!\n"); return -1;}
    //show stock in log file
    fprintf(fp,"Stock:\n");
    for (int i = 0; i<52*d; i++){
        if (stock[i].suit!=0){
            fshow_card(stock[i],fp);
            fprintf(fp,"\n");
        }
    }
    fprintf(fp,"\ntotal cards:%d\n",stock_num);


    //create players and initial cards(max space set for handcard is 20)
    player *pl;
    pl = (player *)malloc((long long unsigned int) n*sizeof(player));
    if (pl==NULL){printf("\nmemory assignment failure!\n"); return -1;}
    for (int i = 0; i<n; i++){
        if (i<realgamer) {
            pl[i].status = 1;
        }else{
            pl[i].status = 0;
        }
        for (int j = 0; j<20; j++){
            pl[i].handcard[j].suit = 0; pl[i].handcard[j].rank = 0;
        }
    }
    clear();

    //sa, game startal!
    printf("**************** Game Start ***************\n");
    fprintf(fp,"\n**************** Game Start ***************\n");
    for (int i = 0; i<n; i++){
        if (pl[i].status==1){
            printf("player%d: real player\n",i+1);
            fprintf(fp,"player%d: real player\n",i+1);
        }else{
            printf("player%d: computer\n",i+1);
            fprintf(fp,"player%d: computer\n",i+1);
        }
    }
    //decide first player
    printf("\ndeciding first player...\n");
    card *first; int played = 0;
    first = (card *) malloc(sizeof(card) * (unsigned long long int) n);
    if (first==NULL){printf("\nmemory assignment failure!\n"); return -1;}
    for (int i = 0; i<n; i++){
        first[i] = draw_card(stock,stock_num);
        stock_num--; played++;
        printf("player%d: ",i+1);
        show_card(first[i]); printf("\n");
    }
    int first_player = 0, min_rank = first[0].rank;
    for (int i = 1; i<n; i++){
        if (first[i].rank<min_rank){
            first_player = i; min_rank = first[i].rank;
        }
    }
    for(int i = 0; i<n; i++) {
        *(played_stock+i) = *(first+i);
    }
    free(first);
    printf("\nfirst player: player%d\n\n",first_player+1);
    fprintf(fp,"\nfirst player: player%d\n\n",first_player+1);
    pause();

    //play
    int winner, step; int *score, *temp_score, card_index, can_play, should_play, *handcard_number, cards_to_draw;
    card last_card, special_card;
    score = (int *)malloc((long long unsigned int) n*sizeof(int));
    if (score==NULL){printf("\nmemory assignment failure!\n"); return -1;}
    temp_score = (int *)malloc((long long unsigned int) n*sizeof(int));
    if (temp_score==NULL){printf("\nmemory assignment failure!\n"); return -1;}
    handcard_number = (int *)malloc((long long unsigned int) n*sizeof(int));
    if (handcard_number==NULL){printf("\nmemory assignment failure!\n"); return -1;}
    for (int i = 0; i<n; i++){score[i] = 0;}

    for (int round = 1; round<=r; round++) {
        //players draw cards
        for (int i = 0; i < c; i++) {
            for (int j = 0; j < n; j++) {
                pl[j].handcard[i] = draw_card(stock, stock_num);
                stock_num--;
            }
        }

        //set initial cards
        //the largest card number for each player:50
        for (int i = 0; i < n; i++) {
            handcard_number[i] = c;
            sort_card(pl[i].handcard, handcard_number[i]);
            fprintf(fp,"\nplayer%d's card: ",i+1);
            fshow_handcard(pl[i],fp);
        }
        printf("\n");

        winner = -1;
        step = 1;
        cards_to_draw = 0;
        special_card.rank = 0;
        special_card.suit = 0;
        for (int i = 0; i < n; i++) { temp_score[i] = 0; }
        printf("\nround %d begins...\n", round);
        fprintf(fp,"\n\nround %d begins...\n", round);

        //first card
        last_card = draw_card(stock, stock_num);
        stock_num--;
        *(played_stock+played) = last_card;
        played++;
        printf("\nfirst card is: "); show_card(last_card);
        fprintf(fp,"\nfirst card is: "); fshow_card(last_card,fp);
        printf("\n");
        pause();
        clear();

        while ((first_player >= 0) && (first_player <= n)) {
            //play according to rules
            printf("player%d's turn...\n",first_player+1);
            fprintf(fp,"\n\nplayer%d's turn...",first_player+1);

            if (pl[first_player].status==1){
                for (int i = 0; i<n; i++){
                    if (i==first_player){continue;}
                    else{
                        printf("\nplayer%d's card number: %d",i+1,handcard_number[i]);
                    }
                }
                printf("\n\n");
            }

            can_play = 0;
            if (special_card.rank == 11) {
                special_card.rank = 0;
                special_card.suit = 0;      //if jumped, next time won't jump
            } else {
                for (int i = 0; i < handcard_number[first_player]; i++) {
                    if (can_be_played(last_card, pl[first_player].handcard[i], cards_to_draw) == 1) {
                        can_play = 1;
                        should_play = i;
                        break;
                    }
                }
                if (can_play == 0) {
                    if (cards_to_draw > 0) {
                        printf("\nno cards can be played! penalty: %d cards...\n", cards_to_draw);
                        fprintf(fp,"\nno cards can be played! penalty: %d cards...", cards_to_draw);
                        while (cards_to_draw > 0) {
                            pl[first_player].handcard[handcard_number[first_player]] = draw_card(stock, stock_num);
                            stock_num--;
                            handcard_number[first_player]++;
                            cards_to_draw--;
                        }
                        sort_card(pl[first_player].handcard, handcard_number[first_player]);
                        if (pl[first_player].status==1){
                            printf("\nyour cards:");
                            show_handcard(pl[first_player]);
                            printf("\n");
                        }
                    } else {
                        printf("\nno cards can be played! draw one card...\n");
                        fprintf(fp,"\nno cards can be played! draw one card...");
                        pl[first_player].handcard[handcard_number[first_player]] = draw_card(stock, stock_num);
                        stock_num--;
                        handcard_number[first_player]++;
                        sort_card(pl[first_player].handcard, handcard_number[first_player]);
                        if (pl[first_player].status==1){
                            printf("\nyour cards:");
                            show_handcard(pl[first_player]);
                            printf("\n");
                        }
                    }
                } else {
                    if (pl[first_player].status==1) {//player play
                        printf("your cards:\n");
                        show_handcard(pl[first_player]);
                        printf("\nlast card is: ");
                        show_card(last_card);
                        printf("\ntotal penalty: %d",cards_to_draw);

                        printf("\ninput a number to play cards (0: draw one card, others: Play the corresponding card):");
                        while (1) {
                            if (scanf("%d", &card_index) == 1) {
                                if (card_index == 0) {
                                    pl[first_player].handcard[handcard_number[first_player]] = draw_card(stock,
                                                                                                         stock_num);
                                    stock_num--;
                                    handcard_number[first_player]++;
                                    sort_card(pl[first_player].handcard, handcard_number[first_player]);
                                    break;
                                } else {
                                    if (can_be_played(last_card, pl[first_player].handcard[card_index - 1],
                                                      cards_to_draw) == 1) {
                                        last_card = pl[first_player].handcard[card_index - 1];
                                        special_card = pl[first_player].handcard[card_index - 1];
                                        fprintf(fp,"\nplayer%d playes: ",first_player+1);
                                        fshow_card(last_card,fp);
                                        pl[first_player] = play_card(pl[first_player], first_player,
                                                                     card_index - 1, played_stock, played);
                                        played++;
                                        handcard_number[first_player]--;
                                        pause();
                                        //deal with special cards
                                        if (special_card.rank == 11) {
                                            printf("\njump next player...\n");
                                        } else if (special_card.rank == 12) {
                                            printf("\nturn around...\n");
                                            step = -1 * step;
                                            special_card.rank = 0;
                                            special_card.suit = 0;
                                        } else if (special_card.rank == 2) {
                                            cards_to_draw += 2;
                                            printf("\n+2!   total:%d\n", cards_to_draw);
                                        } else if (special_card.rank == 3) {
                                            cards_to_draw += 3;
                                            printf("\n+3!   total:%d\n", cards_to_draw);
                                        } else if (special_card.rank == 7 && cards_to_draw > 0) {
                                            cards_to_draw = 0;
                                            printf("7!   clear accumulated penalty cards...");
                                            pause();
                                        }

                                        break;
                                    } else {
                                        printf("\ninvalid input! last card: ");
                                        show_card(last_card);
                                        printf("\nenter again: ");
                                    }
                                }
                            }
                        }
                    }else {//computer play
                        last_card = pl[first_player].handcard[should_play];
                        special_card = pl[first_player].handcard[should_play];
                        fprintf(fp,"\nplayer%d playes: ",first_player+1);
                        fshow_card(last_card,fp);
                        pl[first_player] = play_card(pl[first_player], first_player,
                                                     should_play, played_stock, played);
                        played++;
                        handcard_number[first_player]--;
                        //deal with special cards
                        if (special_card.rank == 11) {
                            printf("\njump next player...\n");
                        } else if (special_card.rank == 12) {
                            printf("\nturn around...\n");
                            step = -1 * step;
                            special_card.rank = 0;
                            special_card.suit = 0;
                        } else if (special_card.rank == 2) {
                            cards_to_draw += 2;
                            printf("\n+2!   total:%d\n", cards_to_draw);
                        } else if (special_card.rank == 3) {
                            cards_to_draw += 3;
                            printf("\n+3!   total:%d\n", cards_to_draw);
                        } else if (special_card.rank == 7 && cards_to_draw > 0) {
                            cards_to_draw = 0;
                            printf("7!   clear accumulated penalty cards...");
                        }
                    }
                }
            }

            //for (int i = 0; i<n; i++){show_handcard(pl[i],i);}
            //detect winner
            for (int j = 0; j < n; j++) {
                if (handcard_number[j] == 0) {
                    pause();
                    winner = j;
                    first_player = j;
                }
            }

            //score and quit
            if (winner >= 0) {
                for (int j = 0; j < n; j++) {
                    for (int i = 0; i < 20; i++) {
                        if (pl[j].handcard[i].rank != 0) {
                            temp_score[j]--;
                        }
                    }
                    score[j] += temp_score[j];
                }
                break;
            }
            //printf("cards played: %d, stock: %d",played,stock_num);
            //if no cards in the stock, refill it
            if (stock_num<=10){
                refill(stock,played_stock,stock_num,played);
                stock_num+=played;
                played = 0;
            }

            //circulate
            if (step == 1) { first_player++; } else { first_player--; }
            if (step == 1) { if (first_player >= n) { first_player = 0; }}
            else { if (first_player <= -1) { first_player = n - 1; }}
            pause();
            clear();
        }

        //play the rest cards so that they come back to stock

        for (int i = 0; i<n; i++){
            fprintf(fp,"\n\nplayer%d's rest cards: ",i+1);
            while (handcard_number[i]>0){
                if (pl[i].handcard[0].suit!=0){fshow_card(pl[i].handcard[0],fp);}
                fprintf(fp," ");
                pl[i] = play_card(pl[i], i, 0, played_stock, played);
                played++;
                handcard_number[i]--;
            }
        }

        clear();
        printf("\nplayer%d wins!\n", winner + 1);
        fprintf(fp,"\n\nplayer%d wins!\n", winner + 1);
        printf("\nround %d ends...\n", round);
        fprintf(fp,"\nround %d ends...\n", round);
        printf("\nscores:\n");
        fprintf(fp,"\nscores:\n");
        for (int i = 0; i < n; i++) {
            printf("player%d: %d, total: %d\n", i + 1, temp_score[i], score[i]);
            fprintf(fp,"player%d: %d, total: %d\n", i + 1, temp_score[i], score[i]);
        }
        //restore card stock
        refill(stock,played_stock,stock_num,played);
        stock_num+=played;
        played = 0;
        pause();
        clear();
    }
    //final score
    congrats(score,n,fp);
    printf("\n**************** Game End ***************\n");
    fprintf(fp,"\n**************** Game End ***************\n");
    pause();
    free(stock); free(pl); free(score); free(temp_score); free(handcard_number); free(played_stock);
    fclose(fp);
    return 0;
}
