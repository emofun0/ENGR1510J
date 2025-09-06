#include "CableCar.h"
#include "shapes.h"

CableCar::CableCar(point op) {
    point pt1, pt2, pt3;
    pt1 = {op.x,op.y-(float)0.12};
    sh[1] = new class Line(op,pt1,0.4,0.6,0.4,0.3);
    pt2 = {pt1.x-(float)0.05,pt1.y-(float)0.05}; pt3 = {pt1.x+(float)0.05,pt1.y+(float)0.05};
    sh[0] = new class Rectangle(pt2,pt3,0.4,0.8,1);
}

CableCar::~CableCar() {
    for(auto & i : sh) {delete i;}
}

void CableCar::draw() {
    for(auto & i : sh) {i->draw();}
}

void CableCar::move(float dx, float dy) {
    for(auto & i : sh) {i->move(dx,dy);}
}
