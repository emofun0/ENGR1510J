#include "car.h"
Car::Car(point op) {
    point pt1,pt2,pt3,pt4; float x=0.6,y=0.2; float rad=0.07;
    p = op;

    pt1 = p; pt2 = {static_cast<float>(p.x+0.45),0}; pt3 = {static_cast<float>(p.x+0.35),0.2}; pt4 = {static_cast<float>(p.x+0.05),0.2};
    sh[0] = new class Trapezium(pt1,pt2,pt3,pt4,0.3,0.2,0.6);
    pt1 = {p.x,static_cast<float>(p.y-0.2)}; pt2 = {static_cast<float>(pt1.x+x), static_cast<float>(pt1.y+y)};
    sh[1] = new class Rectangle(pt1,pt2,0.9,0.9,0);
    pt1 = {static_cast<float>(p.x+0.15),static_cast<float>(p.y-0.2)};
    sh[2] = new class Circle(rad, pt1,1,0.3,0.3);
    pt1 = {static_cast<float>(p.x+0.45),static_cast<float>(p.y-0.2)};
    sh[3] = new class Circle(rad, pt1,1,0.3,0.3);
}

Car::~Car() {
    for(auto & i : sh) {delete i;}
}

void Car::draw() {
    for(auto & i : sh) {i->draw();}
}

void Car::move() {
    if (sh[0]->posJudge()) {
        for (auto & i : sh) {i->move(0.001,0);}
    }
    else {
        for (auto & i : sh) {i->move(-0.001,0);}
    }
}

void Car::zoom(point pt) {
    if (sh[0]->sizJudge()) {
        for (auto &i: sh) { i->zoomOut(pt); }
    }else{
        for (auto &i: sh) { i->zoomIn(pt); }
    }
}
