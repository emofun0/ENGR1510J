#ifndef PMS_H
#define PMS_H
#include <iostream>
#include <ctime>
#include <cmath>
#include <cstdlib>
#include <random>
#ifdef _WIN32 // 在Windows系统下，将编码转换为UTF-8，防止输出乱码，Mac和Linux下无此问题
#include <windows.h>
#endif
using namespace std;
class car;
class parkSpace;
struct event;

class vehicle{
    public:
        [[nodiscard]] virtual string name() const = 0;
        virtual int getType() = 0;
        int getStatus();
        parkSpace* findSpace(parkSpace* allSpaces) const;
        void park(parkSpace* location,int inTim);
        void leave(int outTim);
        void leaveDirectly(int inTim); // 车位已满直接离开
        void changeStatus(int s);
    protected:
        int type{};
        double price{}; // 单位时间的价格
        int status = -1; // 0代表已离开, -1代表new创建的, 还未初始化, -2代表进入时车位已满直接离开
        int inTime{}; // 从程序开始运行时的累计秒数
        int outTime{}; // 从程序开始运行时的累计秒数
        parkSpace* loc{};
        [[nodiscard]] double calcPrice() const;
        virtual void printInTicket(parkSpace* location) const;
        virtual void printOutTicket(double prices) const; // 需支付的价格
};

class van : public vehicle{
    public:
        [[nodiscard]] string name() const override;
        int getType() override;
        van();
        ~van();
};

class car : public vehicle{
public:
    [[nodiscard]] string name() const override;
    int getType() override;
    car();
    ~car();
};

class motorbike : public vehicle{
public:
    [[nodiscard]] string name() const override;
    int getType() override;
    motorbike();
    ~motorbike();
};

class bicycle : public vehicle{
public:
    [[nodiscard]] string name() const override;
    int getType() override;
    bicycle();
    ~bicycle();
};

class parkSpace{
    public:
        void parkSpaceInit(int flo,int spaceNumber,int type);
        parkSpace();
        ~parkSpace();
        void carIn();
        void carOut();
        [[nodiscard]] bool isEmpty() const;
        [[nodiscard]] int getType() const;
        [[nodiscard]] int getFloor() const;
        [[nodiscard]] int getNum() const;
    private:
        bool isEmpt{};
        int floor{};
        int spaceNum{};
        int type{};
};

struct event{ // 同一辆车进入和离开是两个事件，这样便于按照时间排序
    int direction{}; // in:1, out:2
    int time{};
    vehicle* thisCar{}; // 储存车辆的指针
};
void sortEvent(event* allEvents,int n);
void swapEvent(event* allEvents,int i,int j);
bool isBigger(event e1,event e2);
bool isFull(int type,parkSpace* allSpaces);
int emptyNum(int type,parkSpace* allSpaces);
string midPrint(string str,int length);
string timeFormat(int t);
int superRand();

#endif

