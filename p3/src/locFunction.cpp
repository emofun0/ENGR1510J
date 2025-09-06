#include "ipa.h"

// locFunction 在init这一帧时先不动（外部不调用get...），下一帧开始移动，Time等于endTime这一帧就是最终位置，但前一帧要和这个有差别
locFunction::locFunction(){sp=nullptr;}
locFunction::locFunction(int spaces){
    spaceNumber=spaces;
    xx=(spaces+1)/2;
}
locFunction::~locFunction(){}
void locFunction::init(long long t,space* spa,int direction){
    t0=t;
    sp=spa;
    n=sp->getNum();
    dire=direction;
    type=sp->getUpdown()-1+2*(dire-1);
    switch(type){
        case 0:
            endTime=(long long)(160*n+1118)+t0;
            break;
        case 1:
            endTime=(long long)(1672+320*xx-160*n)+t0;
            break;
        case 2:
            endTime=(long long)(1632+320*xx-160*n)+t0;
            break;
        case 3:
            endTime=(long long)(160*n+1078)+t0;
            break;
    }
    calc();
}
void locFunction::setT(long long t){
    Time=t;
    angle=angles[t-t0];
    loc=locs[t-t0];
    barrierLoc=barrLocs[t-t0];
}
point locFunction::getLoc(){return loc;}
db locFunction::getAngle(){return angle;}
point locFunction::getBarrierLoc(){return barrierLoc;}
long long locFunction::getEndTime(){return endTime;}
void locFunction::calc(){
    switch(type){
        case 0:
            downIn();
            break;
        case 1:
            upIn();
            break;
        case 2:
            downOut();
            break;
        case 3:
            upOut();
            break;
    }
}

void locFunction::downIn(){
    for(int i=1;i<=58;i++){
        angles[i]=0; barrLocs[i]=point(60,140);
        locs[i]=point(55,51+0.5*i);
    }
    for(int i=59;i<=158;i++){
        angles[i]=0; locs[i]=point(55,80);
        if(59<=i && i<=83){barrLocs[i]=point(60,140);}
        if(84<=i && i<=133){barrLocs[i]=point(60+1.4*(i-83),140);}
        if(134<=i && i<=158){barrLocs[i]=point(130,140);}
    }
    for(int i=159;i<=558;i++){
        int tmp=i-158;
        angles[i]=0; locs[i]=point(55,80+tmp*0.5);
        if(tmp<=220){barrLocs[i]=point(130,140);}
        if(221<=tmp && tmp<=270){barrLocs[i]=point(130-1.4*(tmp-220),140);}
        if(tmp>270){barrLocs[i]=point(60,140);}
    }
    for(int i=559;i<=684;i++){
        int tmp=i-558; db step=PI/2/126;
        barrLocs[i]=point(60,140); angles[i]=-step*tmp;
        locs[i]=point(95-40*cos(tmp*step),280+40*sin(tmp*step));
    }
    for(int i=685;i<=160*n+804;i++){
        int tmp=i-684;
        barrLocs[i]=point(60,140); angles[i]=-PI/2;
        locs[i]=point(95+tmp*0.5,320);
    }
    for(int i=160*n+805;i<=160*n+1118;i++){
        int tmp=i-(160*n+804); db step=PI/2/314;
        barrLocs[i]=point(60,140); angles[i]=-PI/2+tmp*step;
        locs[i]=point(80*n+155-100*sin(tmp*step),220+100*cos(tmp*step));
    }
}
void locFunction::upIn(){
    for(int i=1;i<=58;i++){
        angles[i]=0; barrLocs[i]=point(60,140);
        locs[i]=point(55,51+0.5*i);
    }
    for(int i=59;i<=158;i++){
        angles[i]=0; locs[i]=point(55,80);
        if(59<=i && i<=83){barrLocs[i]=point(60,140);}
        if(84<=i && i<=133){barrLocs[i]=point(60+1.4*(i-83),140);}
        if(134<=i && i<=158){barrLocs[i]=point(130,140);}
    }
    for(int i=159;i<=558;i++){
        int tmp=i-158;
        angles[i]=0; locs[i]=point(55,80+tmp*0.5);
        if(tmp<=220){barrLocs[i]=point(130,140);}
        if(221<=tmp && tmp<=270){barrLocs[i]=point(130-1.4*(tmp-220),140);}
        if(tmp>270){barrLocs[i]=point(60,140);}
    }
    for(int i=559;i<=684;i++){
        int tmp=i-558; db step=PI/2/126;
        barrLocs[i]=point(60,140); angles[i]=-step*tmp;
        locs[i]=point(95-40*cos(tmp*step),280+40*sin(tmp*step));
    }
    for(int i=685;i<=160*xx+804;i++){
        int tmp=i-684;
        barrLocs[i]=point(60,140); angles[i]=-PI/2;
        locs[i]=point(95+0.5*tmp,320);
    }
    for(int i=160*xx+805;i<=160*xx+1118;i++){
        int tmp=i-(160*xx+804); db step=PI/314;
        barrLocs[i]=point(60,140); angles[i]=-PI/2+tmp*step;
        locs[i]=point(155+80*xx+50*sin(tmp*step),370-50*cos(tmp*step));
    }
    for(int i=160*xx+1119;i<=1358+320*xx-160*n;i++){
        int tmp=i-(160*xx+1118);
        barrLocs[i]=point(60,140); angles[i]=PI/2;
        locs[i]=point(155+80*xx-0.5*tmp,420);
    }
    for(int i=1359+320*xx-160*n;i<=1672+320*xx-160*n;i++){
        int tmp=i-(1358+320*xx-160*n); db step=PI/2/314;
        barrLocs[i]=point(60,140); angles[i]=PI/2+step*tmp;
        locs[i]=point(80*n+35+100*sin(tmp*step),520-100*cos(tmp*step));
    }
}
void locFunction::downOut(){
    for(int i=1;i<=314;i++){
        int tmp=i; db step=PI/2/314;
        barrLocs[i]=point(60,140); angles[i]=-step*tmp;
        locs[i]=point(80*n+155-100*cos(tmp*step),220+100*sin(tmp*step));
    }
    for(int i=315;i<=160*(xx-n)+314;i++){
        int tmp=i-314;
        barrLocs[i]=point(60,140); angles[i]=-PI/2;
        locs[i]=point(80*n+155+0.5*tmp,320);
    }
    for(int i=160*(xx-n)+315;i<=160*(xx-n)+628;i++){
        int tmp=i-(160*(xx-n)+314); db step=PI/314;
        barrLocs[i]=point(60,140); angles[i]=-PI/2+step*tmp;
        locs[i]=point(80*xx+155+50*sin(tmp*step),370-50*cos(tmp*step));
    }
    for(int i=160*(xx-n)+629;i<=748+320*xx-160*n;i++){
        int tmp=i-(160*(xx-n)+628);
        barrLocs[i]=point(60,140); angles[i]=PI/2;
        locs[i]=point(155+80*xx-0.5*tmp,420);
    }
    int tmp2=748+320*xx-160*n;
    for(int i=1;i<=126;i++){
        int tmp=i; db step=PI/2/126;
        barrLocs[i+tmp2]=point(60,140); angles[i+tmp2]=PI/2+tmp*step;
        locs[i+tmp2]=point(95-40*sin(tmp*step),380+40*cos(tmp*step));
    }
    for(int i=127;i<=486;i++){
        int tmp=i-126;
        barrLocs[i+tmp2]=point(60,140); angles[i+tmp2]=PI;
        locs[i+tmp2]=point(55,380-0.5*tmp);
    }
    for(int i=487;i<=586;i++){
        int tmp=i-486;
        angles[i+tmp2]=PI; locs[i+tmp2]=point(55,200);
        if(tmp<=25){barrLocs[i+tmp2]=point(60,140);}
        if(26<=tmp && tmp<=75){barrLocs[i+tmp2]=point(60+1.4*(tmp-25),140);}
        if(tmp>75){barrLocs[i+tmp2]=point(130,140);}
    }
    for(int i=587;i<=884;i++){
        int tmp=i-586;
        angles[i+tmp2]=PI; locs[i+tmp2]=point(55,200-tmp*0.5);
        if(tmp<=220){barrLocs[i+tmp2]=point(130,140);}
        if(221<=tmp && tmp<=270){barrLocs[i+tmp2]=point(130-1.4*(tmp-220),140);}
        if(tmp>270){barrLocs[i+tmp2]=point(60,140);}
    }
}
void locFunction::upOut(){
    for(int i=1;i<=314;i++){
        int tmp=i; db step=PI/2/314;
        barrLocs[i]=point(60,140); angles[i]=PI-tmp*step;
        locs[i]=point(80*n+35+100*cos(tmp*step),520-sin(tmp*step)*100);
    }
    for(int i=315;i<=160*n+194;i++){
        int tmp=i-314; 
        barrLocs[i]=point(60,140); angles[i]=PI/2;
        locs[i]=point(80*n+35-tmp*0.5,420);
    }
    int tmp2=160*n+194;
    for(int i=1;i<=126;i++){
        int tmp=i; db step=PI/2/126;
        barrLocs[i+tmp2]=point(60,140); angles[i+tmp2]=PI/2+tmp*step;
        locs[i+tmp2]=point(95-40*sin(tmp*step),380+40*cos(tmp*step));
    }
    for(int i=127;i<=486;i++){
        int tmp=i-126;
        barrLocs[i+tmp2]=point(60,140); angles[i+tmp2]=PI;
        locs[i+tmp2]=point(55,380-0.5*tmp);
    }
    for(int i=487;i<=586;i++){
        int tmp=i-486;
        angles[i+tmp2]=PI; locs[i+tmp2]=point(55,200);
        if(tmp<=25){barrLocs[i+tmp2]=point(60,140);}
        if(26<=tmp && tmp<=75){barrLocs[i+tmp2]=point(60+1.4*(tmp-25),140);}
        if(tmp>75){barrLocs[i+tmp2]=point(130,140);}
    }
    for(int i=587;i<=884;i++){
        int tmp=i-586;
        angles[i+tmp2]=PI; locs[i+tmp2]=point(55,200-tmp*0.5);
        if(tmp<=220){barrLocs[i+tmp2]=point(130,140);}
        if(221<=tmp && tmp<=270){barrLocs[i+tmp2]=point(130-1.4*(tmp-220),140);}
        if(tmp>270){barrLocs[i+tmp2]=point(60,140);}
    }
}


