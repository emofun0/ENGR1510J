#include "pms.h"
int emptyNum(int type,parkSpace* allSpaces){
    int i=0;
    int n=0;
    while(allSpaces[i].getType()!=-1){
        if(allSpaces[i].getType()==type && allSpaces[i].isEmpty()){n++;}
        i++;
    }
    return n;
}
bool isFull(int type,parkSpace* allSpaces){return emptyNum(type,allSpaces)==0;}

string midPrint(string str,int length){
    int l=(int)str.length();
    for(int i=1;i<=(length-l+1)/2;i++){str.insert(0," ");}
    for(int i=1;i<=(length-l)/2;i++){str.append(" ");}
    return str;
}
void swapEvent(event* allEvents,int i,int j){
    event tmp;
    tmp=allEvents[i];
    allEvents[i]=allEvents[j];
    allEvents[j]=tmp;
}
void sortEvent(event* allEvents,int n){
    bool exit=false;
    while(!exit){
        exit=true;
        for(int i=0;i<=n-2;i++){
            if(isBigger(allEvents[i],allEvents[i+1])){exit=false;swapEvent(allEvents,i,i+1);}
        }
    }
}
bool isBigger(event e1,event e2){return e1.time>e2.time;}
string timeFormat(int t){
    string arrTime="Day ";
    int d=t/86400+1;
    int drest=t%86400;
    int h=drest/3600;
    int hrest=drest%3600;
    int min=hrest/60;
    int s=hrest%60;
    arrTime=arrTime+to_string(d)+", ";
    if(h<=9){arrTime=arrTime+"0";}
    arrTime=arrTime+to_string(h)+":";
    if(min<=9){arrTime=arrTime+"0";}
    arrTime=arrTime+to_string(min)+":";
    if(s<=9){arrTime=arrTime+"0";}
    arrTime=arrTime+to_string(s);
    return arrTime;
}
int superRand(){
    int r1=rand()%2048;
    int r2=rand()%1024;
    int r3=rand()%1024;
    return r1*1024*1024+r2*1024+r3;
}

double vehicle::calcPrice() const{return price*(double)(outTime-inTime)/3600.0;}
parkSpace* vehicle::findSpace(parkSpace* allSpaces) const{
    int i=0;
    for(;;i++){
        if(allSpaces[i].getType()==type&&allSpaces[i].isEmpty()){return &allSpaces[i];}
    }
}

int vehicle::getStatus(){return status;}

void vehicle::park(parkSpace* location,int inTim){
    inTime=inTim;
    printInTicket(location);
    loc=location;
    location->carIn();
}
void vehicle::leave(int outTim){
    loc->carOut();
    loc=nullptr;
    outTime=outTim;
    printOutTicket(calcPrice());
    status=0; // 离开后将status设为0，代表已离开
}
void vehicle::leaveDirectly(int inTim){
    inTime=inTim;
    outTime=inTim;
    status=-2;
}
void vehicle::printInTicket(parkSpace* location) const{
    cout<<"╔═══════════════════════╗"<<endl;
    cout<<"║ +++++++++++++++++++++ ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║     Parking ticket    ║"<<endl;
    cout<<"║       (Arrival)       ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║ +++++++++++++++++++++ ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║    Time of arrival:   ║"<<endl;
    string arrTime="Day ";
    int d=inTime/86400+1;
    int drest=inTime%86400;
    int h=drest/3600;
    int hrest=drest%3600;
    int min=hrest/60;
    int s=hrest%60;
    arrTime=arrTime+to_string(d)+", ";
    if(h<=9){arrTime=arrTime+"0";}
    arrTime=arrTime+to_string(h)+":";
    if(min<=9){arrTime=arrTime+"0";}
    arrTime=arrTime+to_string(min)+":";
    if(s<=9){arrTime=arrTime+"0";}
    arrTime=arrTime+to_string(s);
    cout<<"║"<<midPrint(arrTime,23)<<"║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║     Vehicle type:     ║"<<endl;
    cout<<"║"<<midPrint(name(),23)<<"║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║     Parking space:    ║"<<endl;
    string locStr="Floor "+to_string(location->getFloor())+", Num "+to_string(location->getNum());
    cout<<"║"<<midPrint(locStr,23)<<"║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║ +++++++++++++++++++++ ║"<<endl;
    cout<<"╚═══════════════════════╝"<<endl;
}
void vehicle::printOutTicket(double prices) const{
    cout<<"╔═══════════════════════╗"<<endl;
    cout<<"║ +++++++++++++++++++++ ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║     Parking ticket    ║"<<endl;
    cout<<"║      (Departure)      ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║ +++++++++++++++++++++ ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║     Parking time:     ║"<<endl;
    int time=outTime-inTime;
    int h=time/3600;
    int hrest=time%3600;
    int min=hrest/60;
    int s=hrest%60;
    string timeStr=to_string(h)+" h, "+to_string(min)+" min, "+to_string(s)+"s";
    cout<<"║"<<midPrint(timeStr,23)<<"║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║     Vehicle type:     ║"<<endl;
    cout<<"║"<<midPrint(name(),23)<<"║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║         Price:        ║"<<endl;
    string priceStr=to_string(prices);
    priceStr=priceStr.substr(0,priceStr.length()-4);
    cout<<"║"<<midPrint(priceStr,23)<<"║"<<endl;
    cout<<"║                       ║"<<endl;
    cout<<"║ +++++++++++++++++++++ ║"<<endl;
    cout<<"╚═══════════════════════╝"<<endl;
}

void vehicle::changeStatus(int s) {status = s;}

string van::name() const{return "van";}
int van::getType() {return 1;}
van::van(){price=20.0;status=-1;loc=nullptr;type=1;}// 在构造数组时将type设为-1，代表这辆车不存在，离开后会将type设为0
van::~van() = default;

string car::name() const{return "car";}
int car::getType() {return 2;}
car::car(){price=10.0;status=-1;loc=nullptr;type=2;}// 在构造数组时将type设为-1，代表这辆车不存在，离开后会将type设为0
car::~car() = default;

string motorbike::name() const{return "motorbike";}
int motorbike::getType() {return 3;}
motorbike::motorbike(){price=3.0;status=-1;loc=nullptr;type=3;}// 在构造数组时将type设为-1，代表这辆车不存在，离开后会将type设为0
motorbike::~motorbike() = default;

string bicycle::name() const{return "bicycle";}
int bicycle::getType() {return 4;}
bicycle::bicycle(){price=1.0;status=-1;loc=nullptr;type=4;}// 在构造数组时将type设为-1，代表这辆车不存在，离开后会将type设为0
bicycle::~bicycle() = default;

void parkSpace::parkSpaceInit(int flo,int spaceNumber,int typ){
    floor=flo;
    spaceNum=spaceNumber;
    type=typ;
    isEmpt=true;
}
parkSpace::parkSpace()= default;
int parkSpace::getType() const{return type;}
void parkSpace::carIn(){isEmpt=false;}
void parkSpace::carOut(){isEmpt=true;}
bool parkSpace::isEmpty() const{return isEmpt;}
int parkSpace::getNum() const{return spaceNum;}
int parkSpace::getFloor() const{return floor;}

parkSpace::~parkSpace() = default;

