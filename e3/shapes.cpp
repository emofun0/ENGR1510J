#include <iostream>
#include <GL/freeglut.h>
#include <cmath>
#include "shapes.h"
using namespace std;
//Shape
Shape::~Shape(){}

//Line
Line::Line(point ai,point bi,float width,float red,float green,float blue){
    a=ai;b=bi;
    re=red;gr=green;bl=blue;
    w=width;
    iniSize=pow(pow(a.x-b.x,2)+pow(a.y-b.y,2),0.5);
}
void Line::draw(){
    glLineWidth(w); 
    glColor3f(re, gr, bl);
    glBegin(GL_LINES);
    glVertex2f(a.x,a.y);
    glVertex2f(b.x,b.y);
    glEnd();
}
void Line::move(float dx, float dy){
    a.x+=dx;b.x+=dx;
    a.y+=dy;b.y+=dy;
}
void Line::zoomIn(){
    point mid={(a.x+b.x)/2,(a.y+b.y)/2};
    a.x=mid.x+1.01*(a.x-mid.x);
    a.y=mid.y+1.01*(a.y-mid.y);
    b.x=mid.x+1.01*(b.x-mid.x);
    b.y=mid.y+1.01*(b.y-mid.y);
}
void Line::zoomOut(){
    point mid={(a.x+b.x)/2,(a.y+b.y)/2};
    a.x=mid.x+0.99*(a.x-mid.x);
    a.y=mid.y+0.99*(a.y-mid.y);
    b.x=mid.x+0.99*(b.x-mid.x);
    b.y=mid.y+0.99*(b.y-mid.y);
}
void Line::zoomIn(point center){
    a.x=center.x+1.01*(a.x-center.x);
    a.y=center.y+1.01*(a.y-center.y);
    b.x=center.x+1.01*(b.x-center.x);
    b.y=center.y+1.01*(b.y-center.y);
}
void Line::zoomOut(point center){
    a.x=center.x+0.99*(a.x-center.x);
    a.y=center.y+0.99*(a.y-center.y);
    b.x=center.x+0.99*(b.x-center.x);
    b.y=center.y+0.99*(b.y-center.y);
}
point Line::getCenter(){
    return {(a.x+b.x)/2,(a.y+b.y)/2};
}
bool Line::posJudge(){
    if(a.x>=1||a.y>=1||a.x<=-1||a.y<=-1||b.x>=1||b.y>=1||b.x<=-1||b.y<=-1){
        mflag=!mflag;
    }
    return mflag;
}
bool Line::sizJudge(){
    float nowSize=pow(pow(a.x-b.x,2)+pow(a.y-b.y,2),0.5);
    if(nowSize>=3*iniSize||nowSize<=0.3*iniSize){
        zflag=!zflag;
    }
    return zflag;
}

//Triangle
Triangle::Triangle(point ai,point bi,point ci,float red, float green, float blue){
    a=ai;b=bi;c=ci;
    re=red;gr=green;bl=blue;
    iniSize=pow(pow(a.x-b.x,2)+pow(a.y-b.y,2),0.5);
}
void Triangle::draw(){
    glColor3f(re, gr, bl);
    glBegin(GL_POLYGON);
    glVertex2f(a.x,a.y);
    glVertex2f(b.x,b.y);
    glVertex2f(c.x,c.y);
    glEnd();
}
void Triangle::move(float dx,float dy){
        a.x+=dx;a.y+=dy;
        b.x+=dx;b.y+=dy;
        c.x+=dx;c.y+=dy;
}
void Triangle::zoomIn(){
    point mid={(a.x+b.x+c.x)/3,(a.y+b.y+c.y)/3};
    a.x=mid.x+1.01*(a.x-mid.x);
    a.y=mid.y+1.01*(a.y-mid.y);
    b.x=mid.x+1.01*(b.x-mid.x);
    b.y=mid.y+1.01*(b.y-mid.y);
    c.x=mid.x+1.01*(c.x-mid.x);
    c.y=mid.y+1.01*(c.y-mid.y);
}
void Triangle::zoomOut(){
    point mid={(a.x+b.x+c.x)/3,(a.y+b.y+c.y)/3};
    a.x=mid.x+0.99*(a.x-mid.x);
    a.y=mid.y+0.99*(a.y-mid.y);
    b.x=mid.x+0.99*(b.x-mid.x);
    b.y=mid.y+0.99*(b.y-mid.y);
    c.x=mid.x+0.99*(c.x-mid.x);
    c.y=mid.y+0.99*(c.y-mid.y);
}
void Triangle::zoomIn(point center){
    a.x=center.x+1.01*(a.x-center.x);
    a.y=center.y+1.01*(a.y-center.y);
    b.x=center.x+1.01*(b.x-center.x);
    b.y=center.y+1.01*(b.y-center.y);
    c.x=center.x+1.01*(c.x-center.x);
    c.y=center.y+1.01*(c.y-center.y);
}
void Triangle::zoomOut(point center){
    a.x=center.x+0.99*(a.x-center.x);
    a.y=center.y+0.99*(a.y-center.y);
    b.x=center.x+0.99*(b.x-center.x);
    b.y=center.y+0.99*(b.y-center.y);
    c.x=center.x+0.99*(c.x-center.x);
    c.y=center.y+0.99*(c.y-center.y);
}
point Triangle::getCenter(){
    return {(a.x+b.x+c.x)/3,(a.y+b.y+c.y)/3};
}
bool Triangle::posJudge(){
    if(a.x>=1||a.y>=1||b.x>=1||b.y>=1||c.x>=1||c.y>=1||a.x<=-1||a.y<=-1||b.x<=-1||b.y<=-1||c.x<=-1||c.y<=-1){
        mflag=!mflag;
    }
    return mflag;
}
bool Triangle::sizJudge(){
    float nowSize=pow(pow(a.x-b.x,2)+pow(a.y-b.y,2),0.5);
    if(nowSize>=3*iniSize||nowSize<=0.3*iniSize){
        zflag=!zflag;
    }
    return zflag;
}

//Qua
void Quadrilateral::draw(){
    glColor3f(re, gr, bl);
    glBegin(GL_POLYGON);
    glVertex2f(a.x,a.y);
    glVertex2f(b.x,b.y);
    glVertex2f(c.x,c.y);
    glVertex2f(d.x,d.y);
    glEnd();
}
void Quadrilateral::move(float dx,float dy){
        a.x+=dx;a.y+=dy;
        b.x+=dx;b.y+=dy;
        c.x+=dx;c.y+=dy;
        d.x+=dx;d.y+=dy;
}
void Quadrilateral::zoomIn(){
    point mid={(a.x+b.x+c.x+d.x)/4,(a.y+b.y+c.y+d.y)/4};
    a.x=mid.x+1.01*(a.x-mid.x);
    a.y=mid.y+1.01*(a.y-mid.y);
    b.x=mid.x+1.01*(b.x-mid.x);
    b.y=mid.y+1.01*(b.y-mid.y);
    c.x=mid.x+1.01*(c.x-mid.x);
    c.y=mid.y+1.01*(c.y-mid.y);
    d.x=mid.x+1.01*(d.x-mid.x);
    d.y=mid.y+1.01*(d.y-mid.y);
}
void Quadrilateral::zoomOut(){
    point mid={(a.x+b.x+c.x+d.x)/4,(a.y+b.y+c.y+d.y)/4};
    a.x=mid.x+0.99*(a.x-mid.x);
    a.y=mid.y+0.99*(a.y-mid.y);
    b.x=mid.x+0.99*(b.x-mid.x);
    b.y=mid.y+0.99*(b.y-mid.y);
    c.x=mid.x+0.99*(c.x-mid.x);
    c.y=mid.y+0.99*(c.y-mid.y);
    d.x=mid.x+0.99*(d.x-mid.x);
    d.y=mid.y+0.99*(d.y-mid.y);
}
void Quadrilateral::zoomIn(point center){
    a.x=center.x+1.01*(a.x-center.x);
    a.y=center.y+1.01*(a.y-center.y);
    b.x=center.x+1.01*(b.x-center.x);
    b.y=center.y+1.01*(b.y-center.y);
    c.x=center.x+1.01*(c.x-center.x);
    c.y=center.y+1.01*(c.y-center.y);
    d.x=center.x+1.01*(d.x-center.x);
    d.y=center.y+1.01*(d.y-center.y);
}

void Quadrilateral::zoomOut(point center){
    a.x=center.x+0.99*(a.x-center.x);
    a.y=center.y+0.99*(a.y-center.y);
    b.x=center.x+0.99*(b.x-center.x);
    b.y=center.y+0.99*(b.y-center.y);
    c.x=center.x+0.99*(c.x-center.x);
    c.y=center.y+0.99*(c.y-center.y);
    d.x=center.x+0.99*(d.x-center.x);
    d.y=center.y+0.99*(d.y-center.y);
}
point Quadrilateral::getCenter(){
    return {(a.x+b.x+c.x+d.x)/4,(a.y+b.y+c.y+d.y)/4};
}
bool Quadrilateral::posJudge(){
    if(a.x>=1||a.y>=1||b.x>=1||b.y>=1||c.x>=1||c.y>=1||d.x>=1||d.y>=1||a.x<=-1||a.y<=-1||b.x<=-1||b.y<=-1||c.x<=-1||c.y<=-1||d.x<=-1||d.y<=-1){
        mflag=!mflag;
    }
    return mflag;
}
bool Quadrilateral::sizJudge(){
    float nowSize=pow(pow(a.x-b.x,2)+pow(a.y-b.y,2),0.5);
    if(nowSize>=3*iniSize||nowSize<=0.3*iniSize){
        zflag=!zflag;
    }
    return zflag;
}

//Circle
Circle::Circle(float radius,point center,float red,float green,float blue){
    r=radius;
    c=center;
    re=red;gr=green;bl=blue;
    iniSize=r;
}
void Circle::move(float dx,float dy){
        c.x+=dx;c.y+=dy;
}
void Circle::zoomIn(){
    r*=1.01;
}
void Circle::zoomOut(){
    r*=0.99;
}
void Circle::zoomIn(point center){
    c.x=center.x+1.01*(c.x-center.x);
    c.y=center.y+1.01*(c.y-center.y);
    r*=1.01;
}
void Circle::zoomOut(point center){
    c.x=center.x+0.99*(c.x-center.x);
    c.y=center.y+0.99*(c.y-center.y);
    r*=0.99;
}
void Circle::draw(){
    glColor3f(re, gr, bl);
    glBegin(GL_POLYGON);
    point p;
    for(int i=0;i<999;i++){
        p.x=c.x+cos(2*PI/1000*i)*r;
        p.y=c.y+sin(2*PI/1000*i)*r;
        glVertex2f(p.x,p.y);
    }
    glEnd();
}
point Circle::getCenter(){
    return c;
}
bool Circle::posJudge(){
    if(c.x+r>=1||c.x-r<=-1||c.y+r>=1||c.y-r<=-1){
        mflag=!mflag;
    }
    return mflag;
}
bool Circle::sizJudge(){
    if(r>=3*iniSize||r<=0.3*iniSize){
        zflag=!zflag;
    }
    return zflag;
}

Trapezium::Trapezium(point ai,point bi,point ci,point di,float red,float green,float blue){
    a=ai;b=bi;c=ci;d=di;
    re=red;gr=green;bl=blue;
    iniSize=pow(pow(a.x-b.x,2)+pow(a.y-b.y,2),0.5);
}
Parallelogram::Parallelogram(point ini,point link1,point link2,float red,float green,float blue){
    a=ini;b=link1;d=link2;
    c={link1.x+link2.x-ini.x,link1.y+link2.y-ini.y};
    re=red;gr=green;bl=blue;
    iniSize=pow(pow(a.x-b.x,2)+pow(a.y-b.y,2),0.5);
}
Rectangle::Rectangle(point ai,point ci,float red,float green,float blue){
    a=ai;c=ci;
    b={c.x,a.y};
    d={a.x,c.y};
    re=red;gr=green;bl=blue;
    iniSize=pow(pow(a.x-b.x,2)+pow(a.y-b.y,2),0.5);
}
