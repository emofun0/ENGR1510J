#include "onecard.h"

void clear() {
#if defined(_WIN16) || defined(_WIN32) || defined(_WIN64)
    if (system("cls")==-1){return;}
#elif defined(__linux__)
    if (system("clear")==-1){return;}
#elif defined(__APPLE__)
    if (system("clear")==-1){return;}
#else
    return;
#endif
}
void pause() {
    getchar();
}
