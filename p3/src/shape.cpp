#include "ipa.h"
shape::shape(){}
shape::~shape(){}
int shape::getType(){return type;}
void shape::draw(){}



rec::rec(){}
rec::~rec(){}
rec::rec(db width,db height,color co){
    halfWidth=width*0.5;
    halfHeight=height*0.5;
    size=1.0;
    c=co;
    type=1;
}
void rec::draw(){
    setColor(c);
    vec v1=vec(halfWidth,halfHeight)*size;
    vec v2=vec(-halfWidth,halfHeight)*size;
    vec v3=vec(-halfWidth,-halfHeight)*size;
    vec v4=vec(halfWidth,-halfHeight)*size;
    v1=v1<<angle;
    v2=v2<<angle;
    v3=v3<<angle;
    v4=v4<<angle;
    glStart();
    onePoint(center+v1);
    onePoint(center+v2);
    onePoint(center+v3);
    onePoint(center+v4);
    glEnd();
}


RtTri::RtTri(){}
RtTri::~RtTri(){}
RtTri::RtTri(db h,db b,color co){
    height=h;
    base=b;
    size=1.0;
    c=co;
    type=2;
}
void RtTri::draw(){
    setColor(c);
    vec v1=vec(base,0.0)*size;
    vec v2=vec(0.0,height)*size;
    v1=v1<<angle;
    v2=v2<<angle;
    glStart();
    onePoint(center);
    onePoint(center+v1);
    onePoint(center+v2);
    glEnd();
}





circle::circle(){}
circle::~circle(){}
circle::circle(db radius,color co){
    r=radius;
    angle=0;
    size=1.0;
    c=co;
    type=3;
}
void circle::draw(){
    setColor(c);
    glTranslatef(center.x(),center.y(),0);
    glutSolidSphere(r*size,50,50);
    glTranslatef(-center.x(),-center.y(),0);
}




halfCir::halfCir(){}
halfCir::~halfCir(){}
halfCir::halfCir(db radius,color co){
    r=radius;
    size=1.0;
    c=co;
    type=4;
}
void halfCir::draw(){
    db step=2.0*PI/60.0;
    setColor(c);
    glStart();
    for(int i=0;i<=30;i++){
        onePoint(center+((vec(cos(i*step),sin(i*step))*r*size)<<angle));
    }
    glEnd();
}


