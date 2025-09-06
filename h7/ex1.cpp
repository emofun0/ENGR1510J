#include "homework.h"
#include "iostream"
using namespace std;
void ex1(){
    int current_year, current_age, new_year;
    cin >> current_year;
    cin >> current_age;
    cin >> new_year;
    cout << new_year + current_age - current_year << endl;
}

#ifdef JOJ
int main(){
    ex1();
    return 0;
}
#endif
