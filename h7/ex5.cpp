#include "iostream"

using namespace std;

static const char GRADES[] = {'F','F','F','F','F','F','D','C','B','A','A'};
class Grade {
public:
    void GradePrct(int n);
    void GradeLtr(char x);
    void printGrade();

private:
    char ltr;
    int prct;
};

void Grade::GradePrct(int n) {
    this->prct = n;
    this->ltr = GRADES[n / 10];
}
void Grade::GradeLtr(char x) {
    this->ltr = x;
    this->prct = 100 - (this->ltr - 'A') * 10 - 5;
}

void Grade::printGrade() {
    cout << "Grade: " << this->prct << " -> " << this->ltr << endl;
}
int main() {
    Grade g;
    int prct; char ltr;
    cout << "Input two space seprated grades (1st in %%, 2nd in letter): ";
    cin >> prct >> ltr;
    g.GradePrct(prct);
    g.printGrade();
    g.GradeLtr(ltr);
    g.printGrade();
    return 0;
}