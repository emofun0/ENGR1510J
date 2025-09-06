#include "assignment.h"
#include <string.h>

// ex. 6 function: disptach work to other functions for exercise 6
void ex6(){
    char str[100000];
    getchar();
    printf("Input a string: ");
    if (scanf("%[^\n]", str)) {
        int choice;
        char original_c, replace_c;
        printf("* Choose 1 to replace a character or 2 to delete a character: ");
        if (scanf("%d", &choice) == 1) {
            if (choice == 2) {
                getchar();
                printf("Delete character: ");
                if (scanf("%c", &original_c) == 1) {
                    for (int i = 0; i < (int) strlen(str); i++) {
                        if (str[i] == original_c) {
                            memmove(str + i, str + i + 1, strlen(str) + 1 - 1);
                            i--;
                        }
                    }
                }
            } else if (choice == 1) {
                getchar();
                printf("Replace character: ");
                if (scanf("%c", &original_c) == 1) {
                    getchar();
                    printf("with: ");
                    if (scanf("%c", &replace_c) == 1) {
                        for (int i = 0; i < (int) strlen(str); i++) {
                            if (str[i] == original_c) {
                                str[i] = replace_c;
                            }
                        }
                    }
                }
            } else {
                printf("invalid input!");
                return;
            }
        }
        printf("New string: %s", str);
    }
}

#ifdef JOJ
int main(){
    ex6();
    return 0;
}
#endif
