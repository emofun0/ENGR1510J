#include "ipa.h"



teleported::teleported(){}
teleported::~teleported(){}
teleported::teleported(point loc){
    angle=0.0;
    center=loc;
    c=randColor();
    size=1.0;
    angle=0;
    side=rand()%4+3;
    type=6;
    vec v=vec(0,0);
    vec v1[12][12]={
        {vec(0,50),vec(-30,-50),vec(30,-50),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(30,50),vec(-30,50),vec(-30,-50),vec(30,-50),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,50),vec(-30,20),vec(-20,-50),vec(20,-50),vec(30,20),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,50),vec(-30,20),vec(-30,-20),vec(0,-50),vec(30,-20),vec(30,20),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,50),vec(-30,-50),vec(-30,50),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,50),vec(-30,-50),vec(-30,50),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,50),vec(-30,-50),vec(-30,50),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,50),vec(-30,-50),vec(-30,50),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,50),vec(-30,-50),vec(-30,50),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,50),vec(-30,-50),vec(-30,50),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)},
        {vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0),vec(0,0)}
    };
    for(int i=0;i<=11;i++){
        for(int j=0;j<=11;j++){
            vecs[i][j]=v1[i][j];
        }
    }
}
void teleported::changeColor(){
    c=randColor();
}
void teleported::changeside(){
    int s=rand()%4+3;
    while(s==side){s=rand()%4+3;}
    side=s;
}
void teleported::draw(){ 
    setColor(c);
    glStart();
    for(int i=0;i<=side-1;i++){
        onePoint(center+vecs[side-3][i]);
    }
    glEnd();
}