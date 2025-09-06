#include "universal_set.h"
#include "assignment.h"
#include "string.h"
void newSet(uset **set, int type){
    (*set)->elem = (uset *)malloc((unsigned long long int) INITSETSIZE * (unsigned long long int) type);
    (*set)->card = 0;
    (*set)->type = type;
}

void deletSet(uset **set){
    free((*set)->elem);
    free(*set);
}

void addElem(void *elem, uset *set){
    if (set->type==INT){
        long long int *a,*b;
        a = set->elem; b = elem;
        for (int i = 0; i<set->card; i++){
            if (*a == *b){return;}
        }
        *(a+set->card) = *b;
        set->card++;
    }else if (set->type==CHAR){
        char *a,*b;
        a = set->elem; b = elem;
        for (int i = 0; i<set->card; i++){
            if (*a == *b){return;}
        }
        *(a+set->card) = *b;
        set->card++;
    }else if(set->type==DOUBLE){
        double *a,*b;
        a = set->elem; b = elem;
        for (int i = 0; i<set->card; i++){
            if (*a == *b){return;}
        }
        *(a+set->card) = *b;
        set->card++;
    }
    int n = 1;
    while(1){
        if (set->card==INITSETSIZE*n){
            if (realloc(set,(unsigned long long int) (n+1) * (unsigned long long int) INITSETSIZE)==NULL){
                return;
            }
            break;
        }else{n++;}
        if (n>10){break;}
    }
}

void remElem(void *elem, uset *set){
    if (set->type==INT){
        long long int *a, *b;
        a = set->elem; b = elem;
        for (int i = 0; i<set->card; i++){
            if (*(a+i) == *b){
                memmove(a+i,a+i+1,(unsigned long int) (set->card+1-1));
                set->elem = a;
            }
        }
    }else if (set->type==CHAR){
        char *a, *b;
        a = set->elem; b = elem;
        for (int i = 0; i<set->card; i++){
            if (*(a+i) == *b){
                memmove(a+i,a+i+1,(unsigned long int) (set->card+1-1));
                set->elem = a;
            }
        }
    }else if(set->type==DOUBLE){
        double *a, *b;
        a = set->elem; b = elem;
        for (int i = 0; i<set->card; i++){
            if (*(a+i) == *b){
                memmove(a+i,a+i+1,(unsigned long int) (set->card+1-1));
                set->elem = a;
            }
        }
    }
    int n = 1;
    while(1){
        if (set->card==INITSETSIZE*n){
            if (realloc(set,(unsigned long long int) (n-1) * (unsigned long long int) INITSETSIZE)==NULL){
                return;
            }
            break;
        }else{n++;}
        if (n>10){break;}
    }
}
