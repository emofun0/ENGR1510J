#ifndef SHAPES_CPP_CABLECAR_H
#define SHAPES_CPP_CABLECAR_H
#include "shapes.h"
class CableCar{
public:
    explicit CableCar(point op);
    ~CableCar();
    void draw();
    void move(float dx, float dy);
private:
    Shape* sh[2]{};
};


#endif //SHAPES_CPP_CABLECAR_H
