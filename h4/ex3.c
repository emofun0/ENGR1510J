#include "assignment.h"
#include <math.h>
// ex. 3 function: disptach work to other functions for exercise 3
void ex3() {
    double a,b,c,delta,p,q;
    if (scanf("%lf%lf%lf",&a,&b,&c)==0){}

    delta = b * b - 4 * a * c;
    p = -b / (2 * a);
    q = sqrt(fabs(delta)) / (2 * fabs(a));

    if (delta < 0) {
        printf("%.5lf-%.5lfi\n%.5lf+%.5lfi", p, q, p, q);
    }else{
        if (q == 0) {
            printf("%.5lf", p);
        }else{
            if (q < 0){printf("%.5lf\n%.5lf", p+q, p-q);}
            else{printf("%.5lf\n%.5lf", p-q, p+q);}
        }
    }
}

#ifdef JOJ
int main(){
    ex3();
    return 0;
}
#endif
