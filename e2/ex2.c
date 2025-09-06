#include "assignment.h"

// ex. 2 function: disptach work to other functions for exercise 2
int ropelength(node* t){
    if (t==NULL){return 0;}
    else{
        if (t->Left==NULL && t->Right==NULL){return t->Length;}     //the smallest node
        else{return ropelength(t->Left) + ropelength(t->Right);}
    }
}

node* ropejoin(node* a, node* b){
    node* above;
    above = (node*) malloc(sizeof(node));
    if(!above){return NULL;}
    above->Left = a;
    above->Right = b;
    above->Length = a->Length + b->Length;
    return above;
}

char ropecat(int n, node* t){
    if ((n<=0) | (n>t->Length)){exit(-1);}
    else{
        if (t->Left==NULL && t->Right==NULL){  //the smallest node
            return t->Data[n-1];
        }
        else{
            if (n<= ropelength(t->Left)){
                return ropecat(n,t->Left);            //find in the left child
            }else{
                return ropecat(n- ropelength(t->Left),t->Right);   //find in the right child
            }
        }
    }
}
void ex2() {

}

#ifdef JOJ
int main(){
    ex2();
    return 0;
}
#endif
