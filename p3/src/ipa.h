#ifndef IPA_H
#define IPA_H
#ifdef __APPLE__ 
#define GL_SILENCE_DEPRECATION // 取消 Warning
#include <GLUT/glut.h>
#else
#include <GL/freeglut.h>
#endif
#include <iostream>
#include <stdio.h>
#include <cstdlib>
#include <ctime>
#include <cmath>
#define PI 3.14159265358979323
typedef double db;
typedef struct _color color;
class point; class vec;
class figure; class shape; class machine;
class rec; class RtTri; class circle; class halfCir;
class car; class spaceCraft; class ufo;
class teleported;
class space;
class parkLot;
class barrier;
class locFunction;

typedef struct _color{db r,g,b;}color;

class vec{ // 已完成
    public:
        vec(); vec(db x,db y); ~vec();
        db x(); db y();
        vec operator+ (vec v);
        vec operator- (vec v);
        point operator+ (point p);
        vec operator* (db k);
        db operator* (vec v);
        vec operator<< (db angle); // 逆时针
        vec operator>> (db angle); // 顺时针
    private:
        db x0,y0;
};
class point{ // 已完成
    public:
        point(db x,db y); point(); ~point();
        db x(); db y();
        //void move(vec v);
        point operator+ (vec v);
        point operator- (vec v);
        vec operator- (point p);
    private:
        db x0,y0;
};
class figure{ // 已完成
    public:
        figure(); ~figure();
        void setCenter(point newCenter); void setAngle(db angl); void setSize(db siz);
        virtual void draw()=0;
    protected:
        db angle,size; // 规定angle逆时针为正, 范围0~2*PI
        point center;
};
class shape:public figure{ // 已完成
    public:
        shape(); virtual ~shape(); int getType(); virtual void draw() override; // 不能 =0, 否则不能创建对象
    protected: color c; int type;
};
class rec:public shape{ // 已完成
    public:
        rec(db width,db height,color co); rec(); ~rec() override;
        void draw() override;
    protected: db halfWidth,halfHeight;
};
class RtTri:public shape{ // 已完成
    public:
        RtTri(db h,db b,color co); RtTri(); ~RtTri() override;
        void draw() override;
    private: db height,base;
};
class circle:public shape{ // 已完成
    public:
        circle(db radius,color co); circle(); ~circle() override;
        void draw() override;
    private: db r;
};
class halfCir:public shape{ // 已完成
    public:
        halfCir(db radius,color co); halfCir(); ~halfCir() override;
        void draw() override;
    private:
        db r;
};
class space{ // 已完成
    public:
        int getType(); int getNum(); bool isEmpty(); db getX(); db getY(); void carIn(); void carOut(); int getUpdown();
        space(); ~space(); void Init(bool isTele,int number,int UpDown);
    private:
        int type,num,updown; bool isEmpt; db x,y; // type: 是不是teleported, 是: 0, 不是: 1
        // updown: 上面:2, 下面:1 ,  不管上面下面num都是从左到右从1开始增大
};
class machine:public figure{ // 已完成
    public:
        machine(); virtual ~machine();
        point getLoc(); db getAngle();
        void draw() override; // machine 对象可以直接画图，子类不需要draw()
        int getStatus(); void setStatus(int sta); int getType();
        virtual void nonstop(); // 永远要做的事，spacecraft为不停放大缩小，ufo为不停旋转，car为空
        space* getSpace(); void park(space* spa); void leave();
    protected:
        shape* shapes[13]; vec relativeLoc[13]; db relativeAngle[13];
        int status,type,shapeNum;
        void update();
        space* sp;
};
class car:public machine{ // 已完成
    public:
        car(); car(point loc,db angl); ~car() override;
};
class spaceCraft:public machine{ // 已完成
    public:
        spaceCraft(); spaceCraft(point loc,db angl); ~spaceCraft() override;
        void nonstop() override;
    private:
        int sizeStatus;
};
class ufo:public machine{ // 已完成
    public:
        ufo(); ufo(point loc,db angl); ~ufo() override;
        void nonstop() override;
    private:
        db rotatingAngle; db angleOld; db InitAngle;
};
class teleported:public rec{ // 已完成
    public:
        teleported(); teleported(point loc); ~teleported();
        void changeColor(); void draw() override; void changeside();
    private:
        int side; vec vecs[12][12];
};
class barrier:public rec{ // 已完成
    public:
        barrier(point cneterPoint,db width,db height); barrier(); ~barrier();
};
class locFunction{
    public:
        locFunction(int spaces); ~locFunction(); locFunction();
        void init(long long t,space* spa,int direction); void setT(long long t);
        point getLoc(); db getAngle(); point getBarrierLoc(); long long getEndTime();
    private:
        long long t0; int spaceNumber; long long Time; int dire; space* sp; int n; // spaceNumber是车位总数, t0是初始时间，Time是当前时间, dire: in:1, out:2
        point loc; db angle; point barrierLoc;
        point locs[5000]; db angles[5000]; point barrLocs[5000];
        void calc();
        int xx; int type; // tyep: 0: 进入下排, 1: 进入上排, 2: 离开下排, 3: 离开上排
        long long endTime;
        void downIn(); void upIn(); void downOut(); void upOut();
};
class parkLot{
    public:
        parkLot(int carNumber,int spaceNum); ~parkLot();
        int next();
    private:
        int status;
        machine* machines[25];
        space spaces[20];
        barrier barr;
        void spaceInit();
        void draw();
        teleported teles[20];
        int allMachNum,appearedMachNum,spaceNum,teleportedNum;
        int order;
        // allMachNum: 随机生成的总数, appearedMachNum: 出现过的车的数量, 这两种均不包含 teleported
        machine* curMach;
        space* curSpace;
        space* findSpace();
        int findNULL();
        bool isFull();
        bool isEmpty();
        int getEmptyNum();
        int newEvent();
        void autoFunc();
        bool isBusy;
        long long t,endTime;
        void drawLines();
        locFunction locFunc;
        // 这里还有很多很多，先不写了
};



db rand01();
color randColor();
void glStart();
void setColor(color c);
void onePoint(point p);
void drawLine(point p1,point p2);


#endif


