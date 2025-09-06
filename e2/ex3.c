#include "assignment.h"

// ex. 3 function: disptach work to other functions for exercise 3

void InOrder(node* t){                         //only visit
    if (t==NULL) {return;}
    else{
        InOrder(t->Left);
        //visit t->Data;
        InOrder(t->Right);
    }
}

char* ropetostr(node* t){
    if (t==NULL){ exit(-1);}
    else{
        if (t->Left==NULL && t->Right==NULL){ //smallest child
            return t->Data;
        }else{
            char* ctemp; int i = 0;
            ctemp = ropetostr(t->Left);
            while (*(ctemp+i)!='\0'){         //finding the end of t.left
                i++;
            }
            *(ctemp+i) = ropetostr(t->Right); //not right, I don't know how to do this. I want "String" in C++.
            return ctemp;
        }
    }
}

void ex3() {

}

#ifdef JOJ
int main(){
    ex3();
    return 0;
}
#endif
