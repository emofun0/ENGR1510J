#include "assignment.h"

// ex. 2 function: disptach work to other functions for exercise 2
unsigned int gcd(int a,int b);
void ex2() {
    int a,b;
    if (scanf("%d%d",&a,&b)==0){}
    printf("%d",gcd(a,b));
}

unsigned int gcd(int a,int b){
    if(b<=0){return a;}
    return gcd(b,a%b);
}

#ifdef JOJ
int main(){
    ex2();
    return 0;
}
#endif
