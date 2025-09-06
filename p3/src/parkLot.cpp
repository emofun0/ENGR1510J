#include "ipa.h"
parkLot::parkLot(int carNum,int spaceNumber){
    t=0;
    endTime=-100;
    isBusy=false;
    appearedMachNum=0;
    spaceNum=spaceNumber;
    teleportedNum=0;
    locFunc=locFunction(spaceNum);
    spaceInit();
    allMachNum=carNum-teleportedNum;
    for(int i=0;i<=24;i++){machines[i]=nullptr;}
    barr=barrier(point(60,140),70,4);
}
parkLot::~parkLot(){}
int parkLot::next(){
    time_t static Time=0;
    int static fps=0;
    fps++;
    if(Time!=time(nullptr)){Time=time(nullptr);std::cout<<fps<<std::endl;fps=0;}
    if(appearedMachNum==allMachNum && t-endTime>190 && isEmpty()){return -1;}
    if(isBusy){
        if(t==endTime){isBusy=false;}
        locFunc.setT(t);
        curMach->setAngle(locFunc.getAngle());
        curMach->setCenter(locFunc.getLoc());
        barr.setCenter(locFunc.getBarrierLoc());
        autoFunc();
        draw();
        t+=2;
        return 0;
    }
    if(t==endTime+2 && status==2){delete curMach; curMach=nullptr; curSpace=nullptr; status=0; machines[order]=nullptr;}
    if(t==endTime+2 && status==1){curSpace=nullptr; status=0; curMach=nullptr;}
    if(t-endTime<200){autoFunc(); draw(); t+=2; return 0;}
    int ne=newEvent();
    if(ne<30){
        order=ne;
        status=2;
        curMach=machines[ne];
        curSpace=curMach->getSpace();
        locFunc.init(t,curSpace,2);
        endTime=locFunc.getEndTime();
        curMach->leave();
    }else{
        appearedMachNum++;
        status=1;
        int tmp=findNULL();
        curSpace=findSpace();
        if(ne==100){machines[tmp]=new car(point(55,51),0);}
        if(ne==101){machines[tmp]=new ufo(point(55,51),0);}
        if(ne==102){machines[tmp]=new spaceCraft(point(55,51),0);}
        curMach=machines[tmp];
        locFunc.init(t,curSpace,1);
        endTime=locFunc.getEndTime();
        curMach->park(curSpace);
    }
    isBusy=true;
    autoFunc();
    draw();
    t+=2;
    return 0;
}
void parkLot::spaceInit(){
    int tmp=(spaceNum+1)/2;
    for(int i=0;i<=spaceNum-1;i++){
        bool isTele=((rand()%4)==0);
        if(i<tmp){
            spaces[i].Init(isTele,i+1,1);
        }else{
            spaces[i].Init(isTele,i-tmp+1,2);
        }
        if(isTele){
            teles[teleportedNum]=teleported(point(spaces[i].getX(),12*(spaces[i].getUpdown()-1.5)+spaces[i].getY()));
            teleportedNum++;
            spaces[i].carIn();
        }
    }
}
void parkLot::draw(){
    drawLines();
    for(int i=0;i<=teleportedNum-1;i++){teles[i].draw();}
    for(int i=0;i<=24;i++){
        if(machines[i]!=nullptr){machines[i]->draw();}
    }
    barr.draw();
}
space* parkLot::findSpace(){ // 调用此函数前必须先用isFull()检查
    // for(int i=spaceNum-1;i>=0;i--){
    //     if(spaces[i].isEmpty()){return &spaces[i];}
    // }
    // return nullptr;
    int i=rand()%spaceNum;
    while(!spaces[i].isEmpty()){i=rand()%spaceNum;}
    return &spaces[i];
}
bool parkLot::isFull(){
    for(int i=0;i<=spaceNum-1;i++){
        if(spaces[i].isEmpty()){return false;}
    }
    return true;
}
bool parkLot::isEmpty(){
    for(int i=0;i<=24;i++){
        if(machines[i]!=nullptr){return false;}
    }
    return true;
}
int parkLot::newEvent(){
    if(isFull() || appearedMachNum==allMachNum){
        int i=rand()%25;
        while(machines[i]==nullptr){
            i=rand()%25;
        }
        return i;
    }
    if(isEmpty()){return rand()%3+100;}
    int en=getEmptyNum();
    int on=spaceNum-teleportedNum-en;
    if(rand()%(en+on+6)<=en+2){return rand()%3+100;} // 在非满非空的情况下，进入概率/离开概率=(空位数量+3)/(非空位数量+3)
    int i=rand()%25;
    while(machines[i]==nullptr){
        i=rand()%25;
    }
    return i;
}
int parkLot::findNULL(){
    for(int i=0;i<=24;i++){
        if(machines[i]==nullptr){return i;}
    }
    return -1;
}
void parkLot::autoFunc(){
    for(int i=0;i<=teleportedNum-1;i++){
        if(rand()%400==0){teles[i].changeColor();}
        if(rand()%400==0){teles[i].changeside();}
    }
    for(int i=0;i<=24;i++){
        if(machines[i]!=nullptr){machines[i]->nonstop();}
    }
}
void parkLot::drawLines(){
    int x=(spaceNum+1)/2;
    drawLine(point(15,580),point(15,140));
    drawLine(point(95,280),point(95,140));
    drawLine(point(95,160),point(245+80*x,160));
    drawLine(point(15,580),point(245+80*x,580));
    drawLine(point(245+80*x,160),point(245+80*x,580));
    drawLine(point(300+50*(x-6.5),320),point(400+50*(x-6.5),320)); drawLine(point(400+50*(x-6.5),320),point(380+50*(x-6.5),330)); drawLine(point(400+50*(x-6.5),320),point(380+50*(x-6.5),310));
    drawLine(point(360+50*(x-6.5),420),point(460+50*(x-6.5),420)); drawLine(point(360+50*(x-6.5),420),point(380+50*(x-6.5),430)); drawLine(point(380+50*(x-6.5),410),point(360+50*(x-6.5),420));
    glStart();
    color c;
    c.r=145.0/256;c.g=44.0/256;c.b=1.0;
    setColor(c);
    onePoint(point(95,360)); onePoint(point(95,380)); onePoint(point(155+80*x,380)); onePoint(point(155+80*x,360));
    glEnd();
    for(int i=1;i<=x;i++){
        drawLine(point(95+80*i,160),point(95+80*i,280));
        drawLine(point(95+80*i,460),point(95+80*i,580));
    }
    if(spaceNum%2==0){drawLine(point(95+80*(x+1),460),point(95+80*(x+1),580));}
}
int parkLot::getEmptyNum(){
    int num=0;
    for(int i=0;i<=spaceNum-1;i++){
        if(spaces[i].isEmpty()){num++;}
    }
    return num;
}

