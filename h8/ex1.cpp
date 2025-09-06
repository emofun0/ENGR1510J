#include "shapes.h"
#include <iostream>
//#include <sstream>
#include <vector>
#include <algorithm>
#include <stack>
#include <queue>
using namespace std;

void ex1_reverse_array(){
    string strlist[50000];
    int index = 0;
    while (cin >> strlist[index]) {
        index++;
    }
    while (index>=0){
        cout << strlist[index];
        cout << " ";
        index--;
    }
}

void ex1_reverse_vector(){
    vector<string> strvec(0);
    string str;
    while (cin >> str){
        strvec.push_back(str);
    }
    reverse(strvec.begin(),strvec.end());
    for (string & i : strvec){
        cout << i;
        cout << " ";
    }
}

void ex1_reverse_stack(){
    stack<string> strstack;
    string str;
    while (cin >> str){
        strstack.push(str);
    }
    while (!strstack.empty()){
        cout << strstack.top();
        cout << " ";
        strstack.pop();
    }
}

void ex1_ordered_array(){
    string strlist[50000];
    int index = 0;
    while (cin >> strlist[index]) {
        index++;
    }
    for (int i = 0; i<=index; i++){
        cout << strlist[i];
        cout << " ";
    }
}

void ex1_ordered_vector(){
    vector<string> strvec(0);
    string str;
    while (cin >> str){
        strvec.push_back(str);

    }
    for (string & i : strvec){
        cout << i;
        cout << " ";
    }
}

void ex1_ordered_queue(){
    queue<string> strqueue;
    string str;
    while (cin >> str){
        strqueue.push(str);
    }
    while (!strqueue.empty()){
        cout << strqueue.front();
        cout << " ";
        strqueue.pop();
    }
}
