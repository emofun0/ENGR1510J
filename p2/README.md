#Onecard final submission
###tasks completed:
1. all the functions in Milestone1 and Milestone2
2. all the functions besides linked list and "realloc" in Milestone3

###explanation of functions
1. main.c: prepare parameters, accept command line arguments and start a game

*Note that command line arguments can only be used to check startup parameters, 
and my program only accept ONE command line argument! if you want to change them,
the program itself will prompt you how to do it.*

*Also, do not run the program with an IDE, because the clear function may not work
properly there.*

2. onecard.c: run the game: define stock, players and cards and control game process
3. others: serve small purposes, just as their names infer
4. the judgement of the cards (whether ca be played and their special effects)
is written in both onecard.c and can_be_played.c

###what can it do
*In every round of the game, the card will be discarded, and parameters set to
normal. After that, each player(if controlled by you) play one after another (if 
no cards can be played, you can do nothing other than have the penalty.)The computers
will always play the first card from left to right that he can play.
until one have no cards, and he is the winner. Finally, you can see the points of the 
players.*

###some rules
1. the winner of this round will be the beginner of the next round
2. +2 and +3 can be used one by one, no matter what their suit is. However, if
you want to play 7, Jack or Queen to interrupt an attack, they have to be the
same suit as the last +2 or +3 card.

###what's in the logfile
1. the initial stock pile
2. all the players' cards at the beginning and the end of a ROUND
3. the detailed process (who plays what)
4. the scores

###potential bugs
Although the program prompt for your inputs, they don't examine all of them. If you
input too big values, the decks may run out, and the handcard may exceed maximum value.
Thus, there may be something wrong with the cards (card doesn't exist).
