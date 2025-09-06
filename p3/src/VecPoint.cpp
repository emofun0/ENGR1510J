#include "ipa.h"
vec::vec(){}
vec::~vec(){}
vec::vec(db x,db y){x0=x;y0=y;}
db vec::x(){return x0;}
db vec::y(){return y0;}
vec vec::operator+ (vec v){return vec(x0+v.x(),y0+v.y());}
vec vec::operator- (vec v){return vec(x0-v.x(),y0-v.y());}
point vec::operator+ (point p){return p+vec(x0,y0);}
vec vec::operator* (db k){return vec(x0*k,y0*k);}
db vec::operator* (vec v){return x0*v.x()+y0*v.y();}
vec vec::operator<< (db angle){
    db newX,newY;
    newX=x0*cos(angle)-y0*sin(angle);
    newY=x0*sin(angle)+y0*cos(angle);
    return vec(newX,newY);
}
vec vec::operator>> (db angle){return vec(x0,y0)<<-angle;}



point::point(){}
point::~point(){}
point::point(db x,db y){x0=x;y0=y;}
db point::x(){return x0;}
db point::y(){return y0;}
point point::operator+ (vec v){return point(x0+v.x(),y0+v.y());}
point point::operator- (vec v){return point(x0,y0)+v*(-1);}
vec point::operator- (point p){return vec(x0-p.x(),y0-p.y());}
