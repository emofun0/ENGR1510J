#include "assignment.h"
#include <string.h>

void ex1() {
    //x=a+bi, y=c+di, ans=e+fi
    char x[20], y[20], operator;
    int a = 0, b = 0, c = 0, d = 0;
    if (scanf("%s %s %c",x,y,&operator)!=1){}
    //printf("%s %s %s\n",x,y,&operator);

    //get a and b
    int t1 = 0, t2 = 0, num = 0, n1 = 1, n2 = 1;
    char temp[9];
    for (unsigned int i = 0; i<strlen(x); i++) {
        if (num == 0) {
            if ((x[i] >= '0') && (x[i] <= '9')) {
                temp[t1] = x[i];
                t1++;
            } else {
                if (i == 0) {
                    if (x[i] == '-') {
                        n1 = -1;
                        continue;
                    }
                } else {
                    a = atoi(temp) * n1;
                    for (signed int j = 0; j <= t1; j++) { temp[j] = ' '; }
                    num = 1;
                    if (x[i - 1] == '-') { n2 = -1; }
                }
            }
        } else {
            if ((x[i] >= '0') && (x[i] <= '9')) {
                temp[t2] = x[i - 1];
                t2++;
            } else {
                temp[t2] = x[i - 1];
                b = atoi(temp) * n2;
            }
        }
    }

    //get c and d
    t1 = 0;
    t2 = 0;
    num = 0;
    n1 = 1;
    n2 = 1;
    for (unsigned int i = 0; i < strlen(temp); i++) { temp[i] = ' '; }
    for (unsigned int i = 0; i<strlen(y); i++) {
        if (num == 0) {
            if ((y[i] >= '0') && (y[i] <= '9')) {
                temp[t1] = y[i];
                t1++;
            } else {
                if (i == 0) {
                    if (y[i] == '-') {
                        n1 = -1;
                        continue;
                    }
                } else {
                    c = atoi(temp) * n1;
                    for (signed int j = 0; j <= t1; j++) { temp[j] = ' '; }
                    num = 1;
                    if (y[i - 1] == '-') { n2 = -1; }
                }
            }
        } else {
            if ((y[i] >= '0') && (y[i] <= '9')) {
                temp[t2] = y[i - 1];
                t2++;
            } else {
                temp[t2] = y[i - 1];
                d = atoi(temp) * n2;
            }
        }
    }
    //printf("\n%d %d %d %d\n",a,b,c,d);
    //calculate
    if (operator=='+'){
        if (b + d > 0) { printf("%d+%di", a + c, b + d); }
        if (b + d < 0) { printf("%d%di", a + c, b + d); }
        if (b + d == 0) { printf("%d+0i", a + c); }
    }else{
        if (b*c + a*d > 0) { printf("%d+%di", a*c-b*d, b*c + a*d); }
        if (b*c + a*d < 0) { printf("%d%di", a*c-b*d, b*c + a*d); }
        if (b*c + a*d == 0) { printf("%d+0i", a*c-b*d); }
    }

}

#ifdef JOJ
int main(){
    ex1();
    return 0;
}
#endif
