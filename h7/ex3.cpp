#include "homework.h"
#include "iostream"
#include "fstream"
#include "cmath"
#include "sstream"
using namespace std;
void ex3() {
    ifstream fin(R"(matrices.txt)", ios::in);
    int n = 0;
    int num[500000];
    if (fin.is_open()) {
        string line;
        while (getline(fin, line)) {
            stringstream st;
            st << line;
            if (!st.eof()) {
                int temp;
                while (st >> temp) {
                    num[n] = temp;
                    n++;
                }
            }
        }
        fin.close();
    }
    int order = (int) (sqrt(n / 2));
    int m1[500][500], m2[500][500];

    for (int i = 0; i < order; i++) {                        // define m1
        for (int j = 0; j < order; j++) {
            m1[i][j] = num[i * order + j];
        }
    }
    for (int i = 0; i < order; i++) {                        // define m2
        for (int j = 0; j < order; j++) {
            m2[i][j] = num[order * order + i * order + j];
        }
    }

    ofstream fout(R"(results.txt)", ios::out);
    int mt = 0;
    if (fout.is_open()) {
        for (int i = 0; i < order; i++) {                        // print m1 + m2
            for (int j = 0; j < order; j++) {
                cout << m1[i][j] + m2[i][j];
                if (j != order - 1) { cout << " "; }
            }
            if (i != order- 1) { cout << endl; }
        }
        cout << endl;
        cout << endl;
        for (int i = 0; i < order; i++) {                        // print m1 x m2
            for (int j = 0; j < order; j++) {
                for (int u = 0; u < order; u++) {
                    mt += m1[i][u] * m2[u][j];
                }
                cout << mt;
                mt = 0;
                if (j != order - 1) { cout << " "; }
            }
            if (i != order - 1) { cout << endl; }
        }
        cout << endl;
        cout << endl;
        for (int i = 0; i < order; i++) {                        // print m1(T) x m2(T)
            for (int j = 0; j < order; j++) {
                for (int u = 0; u < order; u++) {
                    mt += m2[j][u] * m1[u][i];
                }
                cout << mt;
                mt = 0;
                if (j != order - 1) { cout << " "; }
            }
            if (i != order - 1) { cout << endl; }
        }
        fout.close();
    }
}
