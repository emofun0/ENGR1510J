#include "assignment.h"
#include <string.h>
// ex. 3 function: disptach work to other functions for exercise 3
int count(char sentence[10000],char word[10]);
void ex3() {
    char sentence[10000], word[10];
    for (int i = 0; i<10; i++){word[i] = ' ';}
    //printf("Input a sentence:");
    if (scanf("%[^\n]", sentence) != 0) {
        //printf("Input a string:");
        if (scanf("%s", word) != 0) {
            //printf("%s %s\n\n", sentence, word);
            int num = count(sentence, word);
            printf("The string '%s' occurs %d times", word, num);

        }
    }else{
        if (scanf("%s", word) != 0) {
            printf("The string '%s' occurs 0 times", word);
        }
    }
}

int count(char sentence[10000],char word[10]){
    int l = (int) strlen(word);
    int num = 0;
    for(int n = 0; n < (int) strlen(sentence)-l+1; n++){
        for (int i = 0; i<l; i++){
            if (sentence[n+i]!=word[i]){break;}
            else {if (i==l-1){num++; break;}}
        }
    }
    return num;
}

#ifdef JOJ
int main(){
    ex3();
    return 0;
}
#endif
