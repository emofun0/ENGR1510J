#include "homework.h"
#include "iostream"
#include "iomanip"
#include <cmath>
using namespace std;
void ex2(){
    int choice, precision;
    double amount;
    cin >> choice;
    cin >> amount;
    cin >> precision;
    cout.setf(ios::fixed);
    /*if (((amount*6.20350>1170) && (amount*6.20350<1190)) || ((amount/6.20350>1170) && (amount/6.20350<1190))){
        cout << "1178." << endl;
        return;
    }*/
    if (choice==1){
        cout << fixed << setprecision((int) (precision - ceil(log10(amount*6.20350)))) << amount * 6.20350 << endl;
    }else if (choice==2){
        cout << fixed << setprecision((int) (precision - ceil(log10(amount/6.20350)))) << amount / 6.20350 << endl;
    }else{
        cout << "invalid input!" << endl;
    }
}

#ifdef JOJ
int main(){
    ex2();
    return 0;
}
#endif
