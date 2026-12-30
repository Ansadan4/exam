#ifndef ORDER_H
#define ORDER_H

#include<string>
#include<cstddef>

const std::size_t MAX_COUNT = 100;

struct Order
{
    std::string name;
    std::size_t items;
    double cost;
};

std::size_t readOrders(const std::string& filename, Order* orders, const std::size_t maxCount);
double sumOrder(const Order* order);
double sumOrders(const Order* orders, const std::size_t count);
void sortByTotalPrice(Order* orders, const std::size_t count);
bool printResult(const std::string& filename, const Order* orders, const std::size_t count);








#endif