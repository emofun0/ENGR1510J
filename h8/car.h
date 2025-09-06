#ifndef CAR_H
#define CAR_H
#include "shapes.h"
class Car{
public:
    Car(point op);
    ~Car();
    void draw();
    void move();
    void zoom(point p);
private:
    point p{};
    Shape* sh[4]{};
};
#endif
