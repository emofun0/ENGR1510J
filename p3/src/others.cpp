#include "ipa.h"
db rand01(){
    return (db)rand()/(db)RAND_MAX;
}
color randColor(){
    color tmp;
    tmp.r=rand01();
    tmp.g=rand01();
    tmp.b=rand01();
    return tmp;
}
void glStart(){glBegin(GL_POLYGON);}
void setColor(color c){glColor3f(c.r,c.g,c.b);}
void onePoint(point p){glVertex2d(p.x(),p.y());}
void drawLine(point p1,point p2){
    glBegin(GL_LINES);
    glColor3f(0.0,0.0,0.0);
    glVertex2d(p1.x(),p1.y());
    glVertex2d(p2.x(),p2.y());
    glEnd();
}


space::space(){}
space::~space(){}
void space::Init(bool isTele,int number,int UpDown){
    if(isTele){type=0;}else{type=1;}
    num=number;
    updown=UpDown;
    isEmpt=true;
    if(updown==1){
        y=220;
        x=num*80+55;
    }
    if(updown==2){
        y=520;
        x=num*80+135;
    }
}
int space::getType(){return type;}
int space::getNum(){return num;}
bool space::isEmpty(){return isEmpt;}
db space::getX(){return x;}
db space::getY(){return y;}
void space::carIn(){isEmpt=false;}
void space::carOut(){isEmpt=true;}
int space::getUpdown(){return updown;}




// teleported::teleported(){}
// teleported::~teleported(){}
// teleported::teleported(point loc,db width,db height){
//     angle=0.0;
//     center=loc;
//     halfWidth=0.5*width;
//     halfHeight=0.5*height;
//     c=randColor();
//     size=1.0;
// }
// void teleported::changeColor(){
//     c=randColor();
// }




barrier::barrier(){}
barrier::~barrier(){}
barrier::barrier(point cneterPoint,db width,db height){
    center=cneterPoint;
    size=1.0;
    halfHeight=height*0.5;
    halfWidth=width*0.5;
    angle=0.0;
    color tmp;
    tmp.r=1.0;
    tmp.g=0.0;
    tmp.b=0.0;
    c=tmp;
}


