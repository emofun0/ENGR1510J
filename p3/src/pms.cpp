#include "pms.h"

int main(){
    #ifdef _WIN32 // 在Windows系统下，将编码转换为UTF-8，防止输出乱码，Mac和Linux下无此问题
    //if(system("chcp 65001")!=0){cout<<"Error"<<endl;};
    SetConsoleOutputCP(CP_UTF8);
    #endif
    // 定义随机数范围
    int vehicleNumMin=250;
    int vehicleNumMax=500;
    int floorMin=3;
    int floorMax=10;
    int spaceMin=20;
    int spaceMax=50;
    int timeMin=600;
    int timeMax=36*3600;
    int inTimeMax=168*3600;
    srand((unsigned long) time(nullptr));
    // 随机生成车的数量，停车场层数、每层数量，车的类型，进出时间
    int vanNum=superRand()%(vehicleNumMax-vehicleNumMin+1)+vehicleNumMin;
    cout<<"van number: "<<vanNum<<endl;
    int carNum=superRand()%(vehicleNumMax-vehicleNumMin+1)+vehicleNumMin;
    cout<<"car number: "<<carNum<<endl;
    int motorbikeNum=superRand()%(vehicleNumMax-vehicleNumMin+1)+vehicleNumMin;
    cout<<"motorbike number: "<<motorbikeNum<<endl;
    int bicycleNum=superRand()%(vehicleNumMax-vehicleNumMin+1)+vehicleNumMin;
    cout<<"bicycle number: "<<bicycleNum<<endl;
    int vehicleNum = vanNum+carNum+motorbikeNum+bicycleNum;
    int floorNum=superRand()%(floorMax-floorMin+1)+floorMin;
    cout<<"Floors of parking lot: "<<floorNum<<endl;
    auto eachFloorNum=new int[floorNum];
    int spaceNum=0;
    for(int i=0;i<=floorNum-1;i++){
        eachFloorNum[i]=superRand()%(spaceMax-spaceMin+1)+spaceMin;
        cout<<"Floor "<<i+1<<": "<<eachFloorNum[i]<<" spaces"<<endl;
        spaceNum+=eachFloorNum[i];
    }
    auto allSpaces=new parkSpace[spaceNum+1];
    allSpaces[spaceNum].parkSpaceInit(-1,-1,-1);
    int cnt=0;
    for(int i=0;i<=floorNum-1;i++){
        for(int j=0;j<=eachFloorNum[i]-1;j++){
            allSpaces[cnt].parkSpaceInit(i+1,j+1,superRand()%4+1);
            cnt++;
        }
    }
    delete[] eachFloorNum;
    cout<<"Parking spaces of each kind of vehicles: van:"<<emptyNum(1,allSpaces)<<", car:"<<emptyNum(2,allSpaces)<<", motorbike:"<<emptyNum(3,allSpaces)<<", bicycle:"<<emptyNum(4,allSpaces)<<endl<<endl;
    auto allVans=new van[vanNum];
    auto allCars=new car[carNum];
    auto allMotorbikes=new motorbike[motorbikeNum];
    auto allBicycles=new bicycle[bicycleNum];
    auto allEvents=new event[2*vehicleNum];
    int i = 0;
    for(;i<=vanNum-1;i++){
        int parkingTime=superRand()%(timeMax-timeMin+1)+timeMin;
        int inTime=superRand()%(1+inTimeMax);
        allEvents[2*i].direction=1;
        allEvents[2*i].time=inTime;
        allEvents[2*i].thisCar=&allVans[i];
        allEvents[2*i+1].direction=2;
        allEvents[2*i+1].time=inTime+parkingTime;
        allEvents[2*i+1].thisCar=&allVans[i];
    }
    for(;i<=vanNum+carNum-1;i++){
        int parkingTime=superRand()%(timeMax-timeMin+1)+timeMin;
        int inTime=superRand()%(1+inTimeMax);
        allEvents[2*i].direction=1;
        allEvents[2*i].time=inTime;
        allEvents[2*i].thisCar=&allCars[i-vanNum];
        allEvents[2*i+1].direction=2;
        allEvents[2*i+1].time=inTime+parkingTime;
        allEvents[2*i+1].thisCar=&allCars[i-vanNum];
    }
    for(;i<=vanNum+carNum+motorbikeNum-1;i++){
        int parkingTime=superRand()%(timeMax-timeMin+1)+timeMin;
        int inTime=superRand()%(1+inTimeMax);
        allEvents[2*i].direction=1;
        allEvents[2*i].time=inTime;
        allEvents[2*i].thisCar=&allMotorbikes[i-vanNum-carNum];
        allEvents[2*i+1].direction=2;
        allEvents[2*i+1].time=inTime+parkingTime;
        allEvents[2*i+1].thisCar=&allMotorbikes[i-vanNum-carNum];
    }
    for(;i<=vanNum+carNum+motorbikeNum+bicycleNum-1;i++){
        int parkingTime=superRand()%(timeMax-timeMin+1)+timeMin;
        int inTime=superRand()%(1+inTimeMax);
        allEvents[2*i].direction=1;
        allEvents[2*i].time=inTime;
        allEvents[2*i].thisCar=&allBicycles[i-vanNum-carNum-motorbikeNum];
        allEvents[2*i+1].direction=2;
        allEvents[2*i+1].time=inTime+parkingTime;
        allEvents[2*i+1].thisCar=&allBicycles[i-vanNum-carNum-motorbikeNum];
    }
    sortEvent(allEvents,2*vehicleNum);
    cout<<endl<<endl;

    // 开始模拟
    for(i=0;i<=2*vehicleNum-1;i++){
        event* curEvent=&allEvents[i];
        vehicle* curCar = curEvent->thisCar;

        if(curCar->getStatus()==-2){continue;} // status为-2代表进入时车位已满直接离开
        cout<<timeFormat(curEvent->time)<<", a "<<curCar->name()<<" wants to ";
        if(curEvent->direction==2){
            cout<<"leave."<<endl<<"Succeed. Following is the ticket:"<<endl;
            curCar->leave(curEvent->time);
            cout<<"Empty spaces: van:"<<emptyNum(1,allSpaces)<<", car:"<<emptyNum(2,allSpaces)<<", motorbike:"<<emptyNum(3,allSpaces)<<", bicycle:"<<emptyNum(4,allSpaces)<<endl<<endl;
            continue;
        }
        cout<<"park."<<endl;
        if(isFull(curCar->getType(),allSpaces)){
            cout<<"Fail. Parking spaces for "<<curCar->name()<<" is full. This "<<curCar->name()<<" leaves directly."<<endl;
            curCar->leaveDirectly(curEvent->time);
            cout<<"Empty spaces: van:"<<emptyNum(1,allSpaces)<<", car:"<<emptyNum(2,allSpaces)<<", motorbike:"<<emptyNum(3,allSpaces)<<", bicycle:"<<emptyNum(4,allSpaces)<<endl<<endl;
            continue;
        }
        cout<<"Succeed. Following is the ticket:"<<endl;
        parkSpace* thisSpace=curCar->findSpace(allSpaces);
        curCar->park(thisSpace,curEvent->time);
        cout<<"Empty spaces: van:"<<emptyNum(1,allSpaces)<<", car:"<<emptyNum(2,allSpaces)<<", motorbike:"<<emptyNum(3,allSpaces)<<", bicycle:"<<emptyNum(4,allSpaces)<<endl<<endl;
    }
    delete[] allSpaces;
    delete[] allVans;
    delete[] allCars;
    delete[] allMotorbikes;
    delete[] allBicycles;
    delete[] allEvents;
}

