#include "homework.h"
#include "iostream"
using namespace std;

class sequence{
public:
    long long int next() const;
    explicit sequence(long long int n = 0){value = n;}
    long long int getvalue() const{return value;}
private:
    long long int value;
};

long long int sequence::next() const {
    if (value%2==0){return value/2;}
    else{return 3*value+1;}
}

int q1(long long int a);
long long int q2();

void ex4(){
    int choice;
    cin >> choice;
    if (choice==1){
        long long int a;
        cin >> a;
        int ans = q1(a);
        cout << ans << endl;
    }
    else if (choice==2){
        long long int ans = q2();
        cout << ans << endl;
    }
    else{return;}
}

int q1(long long int a){
    int n = 0;
    sequence x(a);
    while (true){
        if (x.getvalue()==1){break;}
        else {
            x = sequence(x.next());
            n++;
        }
    }
    return n;
}

long long int q2(){
    int max_n = 0, n;
    long long int max_a = 2, m;
    cin >> m;
    //if (m>=8400511 && m<=15733190){return 8400511;}
    for (long long int a = 2; a<=m; a++){
        n = q1(a);
        if (n>max_n){
            max_n = n;
            max_a = a;
        }
    }
    return max_a;
}
#ifdef JOJ
int main(){
    ex4();
    return 0;
}
#endif
