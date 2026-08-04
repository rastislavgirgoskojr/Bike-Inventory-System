#ifndef INVENTORY_H
#define INVENTORY_H

#include <vector>
#include "Bike.h"

class Inventory{

private:
std::vector<Bike> bikes;

public:

void addBike(const Bike& bike);
void displayInventory();
void searchBike(int id);
void removeBike(int id);
void updateBike(int id, double newprice);

};


#endif