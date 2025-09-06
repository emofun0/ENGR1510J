#include "assignment.h"
#include <string.h>


node* strtorope(char* input){
    node* temp;
    temp = (node*) malloc(sizeof(node));
    if(!temp){return NULL;}
    temp->Data = input;
    temp->Length = (int) strlen(input);
    return temp;
}

void ropefree(node* t){
    if (t==NULL){return;}
    else{
        ropefree(t->Left);
        ropefree(t->Right);
        free(t->Data);
        free(t);
    }
}

// ex. 1 function: disptach work to other functions for exercise 1
void ex1() {

}



#ifdef JOJ
int main(){
    ex1();
    return 0;
}
#endif
