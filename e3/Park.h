#ifndef PARK_H
#define PARK_H

#include <string>
#include "CableCar.h"//only for class mountain

class Visitor{
public:
    void pay();
    void getIn();
    void getOut();
private:
    int money, food;
};

class Employee{
public:
    virtual void work();
protected:
    std::string name;
};

class Cashier : public Employee{
public:
    void work() override;
};

class Guard : public Employee{
public:
    void work() override;
};

class Nurse : public Employee{
public:
    void work() override;
};

class Animals{
public:
    virtual void eat();
    virtual void speak();
    virtual void move();
private:
    int food;
};

class Bird : public Animals{
public:
    void steal(Visitor victim);
};

class Cat : public Animals{};

class Snake : public Animals{
public:
    void bite(Visitor victim);
};

class Scorpion : public Animals{
public:
    void sting(Visitor victim);
};

class Installation{
public:
    bool isClosed();
};

class Mountain : public Installation{
public:
    void moveCableCar();
private:
    CableCar* ca;
};

class FAD : public Installation{
public:
    void getNurse();
private:
    Nurse* n;
};

class Car : public Installation{
public:
    void getPassenger();
    void move();
private:
    Visitor* passenger;
};

class Park{
public:
    Park();
    ~Park();
private:
    Employee* em;
    Animals* an;
    Installation* in;
    Visitor* vi;
};

#endif