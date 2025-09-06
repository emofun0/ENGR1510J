#include "assignment.h"
#include <math.h>
// ex. 1 function: disptach work to other functions for exercise 1
int isprime(int x);
void ex1() {
    int *prime;
    prime = (int *)malloc(7000000*sizeof(int));
    int n,num = 0;
    for (int i = 0; i<7000000; i++){prime[i]=0;}
    if (scanf("%d",&n)==1){
        for (int a = 2; a<n; a++){
            if (isprime(a)==1){
                prime[num] = a;
                num++;
            }
        }
    }
    for (int i = 0; i<7000000; i++){
        if (prime[i]==0){continue;}
        printf("%d ",prime[i]);
    }
}

int isprime(int x){
    if (x == 2) {return 1;}
    for (int i = 2; i<sqrt(x)+1; i++){
        if (x%i==0) {return 0;}
    }
    return 1;
}

#ifdef JOJ
int main(){
    ex1();
    return 0;
}
#endif
