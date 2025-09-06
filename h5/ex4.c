#include "assignment.h"
#include <math.h>
#include <float.h>
#define pi acos(-1)
#define g 9.81
// ex. 4 function: disptach work to other functions for exercise 4
void time(float v, double theta, float height, double x0, double x1);

void ex4() {
    float v, t, height; double range_min, range_max;
    if (scanf("%f %f %f %lf %lf", &v, &t, &height, &range_min, &range_max) == 5) {
        double theta = t * pi / 180;//change to radians
        time(v,theta,height,range_min,range_max);
    }
}

void time(float v, double theta, float height, double x0, double x1){
    double x = 0.5 * (x0 + x1);
    double y = height + x * tan(theta) - x * x * (g / (2 * v * v * cos(theta) * cos(theta)));
    if (fabs(y) < DBL_EPSILON){
        printf("%lf",x); return;
    }else{
        if (y>0){time(v,theta,height,x,x1);}
        else{time(v,theta,height,x0,x);}
    }
}

#ifdef JOJ
int main(){
    ex4();
    return 0;
}
#endif
