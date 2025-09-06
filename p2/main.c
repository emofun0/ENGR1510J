#include "onecard.h"

int main(int argc, char** argv){
    clear();
    int n = 4,c = 5,d = 2,r = 1;

    if (argc>2){printf("invalid command line arguments!"); return 1;}
    if (argc==2){
        if (strcmp(argv[1], "-h") == 0) {
            printf("-h|--help print this help message\n"
                   "--filename write the logs in filename (default: onecard.log)\n"
                   "-n n|--player-number=n n players, n must be larger than 2 (default: 4)\n"
                   "-c c|--initial-cards=c deal c cards per player, c must be at least 2 (default: 5)\n"
                   "-d d|--decks=d use d decks 52 cards each, d must be at least 2 (default: 2)\n"
                   "-r r|--rounds=r play r rounds, r must be at least 1 (default: 1)\n"
                   "-a|--auto run in demo mode\n");
        } else if (strcmp(argv[1], "--filename") == 0) { printf("log filename: %s\n", "onecard.log"); }
        else if (strcmp(argv[1], "-n") == 0) { printf("number of players: %d\n", n); }
        else if (strcmp(argv[1], "-c") == 0) { printf("initial cards: %d\n", c); }
        else if (strcmp(argv[1], "-d") == 0) { printf("decks of cards: %d\n", d); }
        else if (strcmp(argv[1], "-r") == 0) { printf("rounds to play: %d\n", r); }
        else if (strcmp(argv[1], "-a") == 0) { printf("demo mode...\n"); onecard(n,c,d,r,0); return 0;}
    }
    else{printf("normal startup...");}

    printf("\nenter 1 to start game or 2 to change parameters:");
    int msg,msgif;
    if(scanf("%d",&msg)!=1){printf("\ninput invalid..."); return 0;}
    while (1){
        if (msg==1){
            printf("Start game?(enter a number(0 to %d) to choose the number of real players, otherwise: go to set parameters)",n);
            if ((scanf("%d",&msgif)==1) && ((msgif>=0) && (msgif<=n))){
                onecard(n,c,d,r,msgif);
                break;
            }
            else{msg = 2;}
        }
        else if (msg==2){
            printf("enter number of players(now: %d, 2 to 10):",n); if (scanf("%d",&n)!=1){break;}
            printf("enter initial cards(now: %d, 5 to 10):",c); if (scanf("%d",&c)!=1){break;}
            printf("enter decks of cards(now: %d, 1 to 10):",d); if (scanf("%d",&d)!=1){break;}
            printf("enter rounds to play(now: %d, 1 to 10):",r); if (scanf("%d",&r)!=1){break;}
            printf("already?(1:yes, otherwise: set parameters again)");
            if (scanf("%d",&msgif)!=1){continue;}
            if (msgif==1){msg = 1;}
            else{msg = 2;}
        }
        else{printf("\ninput invalid...enter again:");}
    }

    return 0;

}
