#include "assignment.h"
#include <time.h>
// ex. 1 function: disptach work to other functions for exercise 1
int max_list(int number[],int n);
void ex1() {
    int n, *number = NULL;
    if (scanf("%d",&n)==1){
        number = (int *)malloc((long long unsigned int) n*sizeof(int));
        for (int i = 0; i<n; i++){
            scanf("%d",&number[i]);
        }
        srand((unsigned int) time(NULL));
        int r = rand()% max_list(number,n);
        for (int i = 0; i<n; i++){
            if (number[i]>r){
                printf("%d ",number[i]);
            }
        }
    }
    free(number);
}

int max_list(int number[],int n){
    int max = 0;
    for (int i = 0; i<n; i++){
        if (number[i]>max){max = number[i];}
    }
    return max;
}
#ifdef JOJ
int main(){
    ex1();
    return 0;
}
#endif
