#include "OrderH.h"
#include <iostream>
#include <sstream>
#include <fstream>



std::size_t readOrders(const std::string& filename, Order* orders, const std::size_t maxCount){
    if(orders == nullptr || maxCount == 0) return 0;

    std::ifstream file(filename);

    if(!file.is_open()){
        std::cerr << "Can't open file: " << filename << "\n";
        return 0;
    }

    std::size_t count = 0;
    std::string line;

    while(count < maxCount && std::getline(file, line)){
        if(line.empty())continue;

        std::istringstream iss(line);
        Order temp;
        
        if(!(iss >> temp.name))continue;

        if(!(iss >> temp.items))continue;

        if(!(iss >> temp.cost))continue;

        std::string extra;
        if(!(iss >> extra)){
            orders[count] = temp;
            ++count;
        }
    }
    return count;
}


double sumOrder(const Order* order){
    if(order == nullptr) return 0.0;
    double sum = static_cast<double>(order->items) * static_cast<double>(order->cost);
    return sum;
}
