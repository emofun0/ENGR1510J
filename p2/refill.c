#include "onecard.h"
void refill(card* stock, card* played_stock, int stock_num, int played){
    for (int i = 0; i<played; i++) {
        *(stock + stock_num + i) = *(played_stock + i);
    }
    wash_card(stock,stock_num);
}
