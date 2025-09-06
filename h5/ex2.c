#include "assignment.h"

// ex. 2 function: disptach work to other functions for exercise 2
void ex2() {
    int mon,days[32],first_day; char a,b,c;
    for (int i = 0; i<32; i++){days[i] = i;}
    if (scanf("%d %c%c%c",&mon,&a,&b,&c)==4){
        //find month and arrange days
        switch (mon){
            case 1: printf("January\n"); for (int i = 0; i<32; i++){days[i] = i;} break;
            case 2: printf("February\n"); days[29] = 0; days[30] = 0; days[31] = 0; break;
            case 3: printf("March\n"); for (int i = 0; i<32; i++){days[i] = i;} break;
            case 4: printf("April\n"); days[31] = 0; break;
            case 5: printf("May\n"); break;
            case 6: printf("June\n"); days[31] = 0; break;
            case 7: printf("July\n"); break;
            case 8: printf("August\n"); break;
            case 9: printf("September\n"); days[31] = 0; break;
            case 10: printf("October\n"); break;
            case 11: printf("November\n"); days[31] = 0; break;
            case 12: printf("December\n"); break;
            default: printf("invalid input..."); return;
        }
        //find the first day
        switch (a){
            case 'S':
                if (b=='u'){first_day = 0;}
                else{first_day = 6;}
                break;
            case 'M': first_day = 1; break;
            case 'T':
                if (b=='u'){first_day = 2;}
                else{first_day = 4;}
                break;
            case 'W': first_day = 3; break;
            case 'F': first_day = 5; break;
            default: printf("invalid input..."); return;
        }

        printf("Sun Mon Tue Wed Thu Fri Sat\n");
        //print days
        for (int i = 1; i<=4*first_day+2; i++){printf(" ");}
        for (int i = 0; i<32; i++){
            if (days[i]==0){continue;}
            if (i>1 && (i+first_day-1)%7==0){
                printf("\n");
                if (i<=9){printf("  ");}else{printf(" ");}
            }
            if (i<9){
                printf("%d   ",days[i]);
            }else{
                printf("%d  ",days[i]);
            }
        }

    }
}

#ifdef JOJ
int main(){
    ex2();
    return 0;
}
#endif
