#include "assignment.h"
#include "string.h"

// ex. 3 function: disptach work to other functions for exercise 3
int count(char sentence[10000],char word[100]);
void ex3() {
    char sentence[10000], word[100];
    FILE *f1, *f2, *f3;

    if (NULL == (f1 = fopen("sentence.txt", "r"))) {
        printf("error\n");
        exit(-1);
    }
    fgets(sentence, 10000, f1);
    fclose(f1);

    if (NULL == (f2 = fopen("word.txt", "r"))) {
        printf("error\n");
        exit(-1);
    }
    fgets(word, 100, f2);
    fclose(f2);

    f3 = fopen("count.txt", "w");
    fprintf(f3, "%d", count(sentence, word));
    fclose(f3);

}
int count(char sentence[10000], char word[100]) {
    int l = (int) strlen(word);
    int num = 0;
    for(int n = 0; n < (int) strlen(sentence)-l+1; n++){
        for (int i = 0; i<l; i++) {
            if (sentence[n + i] != word[i]) { break; }
            else {
                if ((i == l - 1) & ((sentence[n + i + 1] == ' ') | (sentence[n + i + 1] == '\0')) &
                        ((sentence[n + i - l] == ' ') | (n+i-l==-1))) {
                    num++;
                    break;
                }
            }
        }
    }
    return num;
}
