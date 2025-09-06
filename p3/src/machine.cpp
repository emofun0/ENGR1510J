#include "ipa.h"
machine::machine(){status=-1;sp=nullptr;for(int i=0;i<=12;i++){shapes[i]=nullptr;}} // 创建数组初始化时将status设为-1，代表这个machine不存在
machine::~machine(){}
point machine::getLoc(){return center;}
db machine::getAngle(){return angle;}
void machine::draw(){
    update();
    for(int i=0;i<=shapeNum-1;i++){
        shapes[i]->draw();
    }
}
int machine::getStatus(){return status;}
void machine::setStatus(int sta){status=sta;}
int machine::getType(){return type;}
void machine::nonstop(){}
space* machine::getSpace(){return sp;}
void machine::leave(){sp->carOut();sp=nullptr;}
void machine::park(space* spa){sp=spa;sp->carIn();}
void machine::update(){
    for(int i=0;i<=shapeNum-1;i++){
        shapes[i]->setAngle(angle+relativeAngle[i]);
        shapes[i]->setSize(size);
        shapes[i]->setCenter(center+((relativeLoc[i]*size)<<angle));
    }
}



car::car(){status=-1;sp=nullptr;for(int i=0;i<=12;i++){shapes[i]=nullptr;}}
car::car(point loc,db angl){
    center=loc; angle=angl;
    status=0; sp=nullptr;
    size=1.0;
    // 下面初始化shape和realtiveLoc
    shapeNum=6;
    color c1=randColor();
    color c2=randColor();
    shapes[0]=new rec(30,100,randColor());
    relativeLoc[0]=vec(5,0); relativeAngle[0]=0;
    shapes[1]=new rec(20,40,c1);
    relativeLoc[1]=vec(-20,0); relativeAngle[1]=0;
    shapes[2]=new RtTri(20,20,c1);
    relativeLoc[2]=vec(-10,20); relativeAngle[2]=0.5*PI;
    shapes[3]=new RtTri(20,20,c1);
    relativeLoc[3]=vec(-10,-20); relativeAngle[3]=PI;
    shapes[4]=new circle(10,c2);
    relativeLoc[4]=vec(20,20); relativeAngle[4]=0;
    shapes[5]=new circle(10,c2);
    relativeLoc[5]=vec(20,-20); relativeAngle[4]=0;
    for(int i=6;i<=12;i++){shapes[i]=nullptr;}
}
car::~car(){
    for(int i=0;i<=shapeNum-1;i++){
        delete shapes[i];
        shapes[i]=nullptr;
    }
}





spaceCraft::spaceCraft(){status=-1;sp=nullptr;for(int i=0;i<=12;i++){shapes[i]=nullptr;}}
spaceCraft::spaceCraft(point loc,db angl){
    center=loc; angle=angl;
    status=0; sp=nullptr;
    size=1.0;
    // 下面初始化shape和realtiveLoc
    shapeNum=13;
    color c1=randColor();
    color c2=randColor();
    color c3=randColor();
    color c4=randColor();
    shapes[0]=new rec(30,70,randColor()); relativeLoc[0]=vec(0,-5); relativeAngle[0]=0;
    shapes[1]=new rec(5,10,randColor()); relativeLoc[1]=vec(0,-5); relativeAngle[1]=0;
    shapes[2]=new rec(30,10,c1); relativeLoc[2]=vec(0,-45); relativeAngle[2]=0;
    shapes[3]=new rec(5,5,c2); relativeLoc[3]=vec(-7.5,17.5); relativeAngle[3]=0;
    shapes[4]=new rec(5,5,c2); relativeLoc[4]=vec(7.5,17.5); relativeAngle[4]=0;
    shapes[5]=new RtTri(20,15,c3); relativeLoc[5]=vec(0,30); relativeAngle[5]=0;
    shapes[6]=new RtTri(15,20,c3); relativeLoc[6]=vec(0,30); relativeAngle[6]=0.5*PI;
    shapes[7]=new RtTri(30,15,c4); relativeLoc[7]=vec(15,-30); relativeAngle[7]=0;
    shapes[8]=new RtTri(15,30,c4); relativeLoc[8]=vec(-15,-30); relativeAngle[8]=0.5*PI;
    shapes[9]=new RtTri(10,5,c1); relativeLoc[9]=vec(15,-50); relativeAngle[9]=0;
    shapes[10]=new RtTri(5,10,c1); relativeLoc[10]=vec(-15,-50); relativeAngle[10]=0.5*PI;
    shapes[11] = new RtTri(10, 20, {1, 0, 0}); relativeLoc[11] = vec(0, -50); relativeAngle[11] = -0.5 * PI;
    shapes[12] = new RtTri(20, 10, {1, 0, 0}); relativeLoc[12] = vec(0, -50); relativeAngle[12] = -PI;
    for(int i=13;i<=12;i++){shapes[i]=nullptr;}
}
spaceCraft::~spaceCraft(){
    for(int i=0;i<=shapeNum-1;i++){
        delete shapes[i];
        shapes[i]=nullptr;
    }
}
void spaceCraft::nonstop(){
    if(size>=0.99){sizeStatus=1;}
    if(size<=0.5){sizeStatus=2;}
    if(sizeStatus==1){size-=0.01;}
    if(sizeStatus==2){size+=0.01;}
    if (((center.y()>=219) and (center.y()<=221) and (center.x()>=100)) or ((center.y()>=519) and (center.y()<=521))){
        shapeNum = 11;
    }else{
        shapeNum = 13;
    }
}

ufo::ufo(){status=-1;sp=nullptr;for(int i=0;i<=12;i++){shapes[i]=nullptr;}}
ufo::ufo(point loc,db angl){
    center=loc; angle=angl;
    status=0; sp=nullptr;
    size=1.0;
    rotatingAngle=0.0;
    InitAngle=angle;
    angleOld=angle;
    // 下面初始化shape和realtiveLoc
    shapeNum=5;
    color c1=randColor();
    color c2=randColor();
    shapes[0]=new halfCir(28.8,randColor()); relativeLoc[0]=vec(0,-8.4); relativeAngle[0]=0;
    shapes[1]=new rec(15,11.6,c1); relativeLoc[1]=vec(-12.5,-14.2); relativeAngle[1]=0;
    shapes[2]=new rec(15,11.6,c1); relativeLoc[2]=vec(12.5,-14.2); relativeAngle[2]=0;
    shapes[3]=new rec(2.8284,8.4853,c2); relativeLoc[3]=vec(18,18); relativeAngle[3]=-PI*0.25;
    shapes[4]=new rec(2.8284,8.4853,c2); relativeLoc[4]=vec(-18,18); relativeAngle[4]=PI*0.25;
    for(int i=5;i<=12;i++){shapes[i]=nullptr;}
}
ufo::~ufo(){
    for(int i=0;i<=shapeNum-1;i++){
        delete shapes[i];
        shapes[i]=nullptr;
    }
}
void ufo::nonstop(){
    // InitAngle 储存的是上次setAngle时被设定的值，下一行检测angle是否被setAngle重新设定，如果是，则要更新InitAngle
    if(!(angle-angleOld<=0.0000000001 && angle-angleOld>=-0.0000000001)){InitAngle=angle;} // 防止double误差，不能直接用等号比较
    if(rotatingAngle>2*PI){rotatingAngle-=2*PI;}
    rotatingAngle+=PI/50;
    angle=rotatingAngle+InitAngle;
    if(angle>2*PI){angle-=2*PI;}
    // angleOld 用来暂时储存此时设定的angle值，用于下次比较angle是否被重新设定
    angleOld=angle;
}



