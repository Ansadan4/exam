#include <iostream>
#include "OrderH.h"


int main(){
    Order orders[MAX_COUNT];
    std::cout << readOrders("orders.txt", orders, MAX_COUNT);
}