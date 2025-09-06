#include "assignment.h"

// ex. 4 function: disptach work to other functions for exercise 4

void ex4() {
    FILE *fp = fopen("C:\\Users\\86189\\Desktop\\ENGR1510J\\h6\\matrices.txt", "r");
    FILE *fr = fopen("C:\\Users\\86189\\Desktop\\ENGR1510J\\h6\\results.txt", "w");
    int o = 1;//order
    char temp;
    while(1){
        fscanf(fp,"%c",&temp);
        if(temp==' '){o++;}
        if(temp=='\n'){break;}
    }
    rewind(fp);
    printf("%d\n",o);
    static int m1[500][500], m2[500][500];
    for (int i = 0; i < o; i++) {                        // define m1
        for (int j = 0; j < o; j++) {
            fscanf(fp, "%d",&m1[i][j]);
        }
    }
    for (int i = 0; i < o; i++) {                        // define m2
        for (int j = 0; j < o; j++) {
            fscanf(fp, "%d",&m2[i][j]);
        }
    }

    int mt = 0;
    for (int i = 0; i < o; i++) {                        // print m1 + m2
        for (int j = 0; j < o; j++) {
            fprintf(fr, "%d", m1[i][j] + m2[i][j]);
            if (j!=o-1){ fprintf(fr, " ");}
        }
        if (i!=o-1){fprintf(fr, "\n");}
    }
    fprintf(fr, "\n");
    fprintf(fr, "\n");
    for (int i = 0; i < o; i++) {                        // print m1 x m2
        for (int j = 0; j < o; j++) {
            for (int u = 0; u<o; u++){
                mt+=m1[i][u] * m2[u][j];
            }
            fprintf(fr, "%d", mt);
            mt = 0;
            if (j!=o-1){ fprintf(fr, " ");}
        }
        if (i!=o-1){fprintf(fr, "\n");}
    }
    fprintf(fr, "\n");
    fprintf(fr, "\n");
    for (int i = 0; i < o; i++) {                        // print m1(T) x m2(T)
        for (int j = 0; j < o; j++) {
            for (int u = 0; u<o; u++){
                mt+=m2[j][u] * m1[u][i];
            }
            fprintf(fr, "%d", mt);
            mt = 0;
            if (j!=o-1){ fprintf(fr, " ");}
        }
        if (i!=o-1){fprintf(fr, "\n");}
    }
    fclose(fp);
    fclose(fr);
}
int main(){
    ex4();
    return 0;
}
