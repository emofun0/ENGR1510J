#include "assignment.h"
#include <math.h>
#define pi acos(-1)
// ex. 2 function: disptach work to other functions for exercise 2
typedef struct Cartesian{
    double x, y;
}cart;
typedef struct Polar{
    double rou, theta;
}pol;

pol cart_to_pol(cart c);
cart pol_to_cart(pol p);
void ex2() {
    //double pi = acos(-1);
    cart carts[4];
    carts[0].x = 3; carts[0].y = 0.8;
    carts[1].x = 0; carts[1].y = log(4);
    carts[2].x = 45.245; carts[2].y = 0.235;
    carts[3].x = 4 * cos(pi/9.000000); carts[3].y = 4 * sin(pi/9.000000); //first three numbers
    pol pols[2];
    pols[0].rou = 3; pols[0].theta = pi/17.000000;
    pols[1].rou = 1; pols[1].theta = pi/12.000000;                 //last three numbers

    pol polsc[4];
    for (int i = 0; i<4; i++){polsc[i] = cart_to_pol(carts[i]);}
    cart cartsc[2];
    for (int i = 0; i<2; i++){cartsc[i] = pol_to_cart(pols[i]);}   //convert respectively

    for (int i = 0; i<3; i++){
        printf("%.5f+%.5fi %.5fe%.5fi\n",carts[i].x,carts[i].y,polsc[i].rou,polsc[i].theta);
    }
    printf("%.5fe%.5fi %.5f+%.5fi\n",pols[0].rou,pols[0].theta,cartsc[0].x,cartsc[0].y);
    printf("%.5f+%.5fi %.5fe%.5fi\n",carts[3].x,carts[3].y,polsc[3].rou,polsc[3].theta);
    printf("%.5fe%.5fi %.5f+%.5fi\n",pols[1].rou,pols[1].theta,cartsc[1].x,cartsc[1].y);
}

pol cart_to_pol(cart c){
    pol p;
    p.rou = sqrt(c.x * c.x + c.y * c.y);
    p.theta = atan(c.y / c.x);
    if (p.theta>pi/2 && p.theta<3*pi/2){p.theta = p.theta+pi;}
    else if (p.theta>3*pi/2 && p.theta<2*pi){p.theta = p.theta+2*pi;}
    return p;
}

cart pol_to_cart(pol p){
    cart c;
    c.x = p.rou * cos(p.theta);
    c.y = p.rou * sin(p.theta);
    return c;
}
#ifdef JOJ
int main(){
    ex2();
    return 0;
}
#endif
