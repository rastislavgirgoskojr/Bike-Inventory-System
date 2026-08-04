#include <iostream>
#include "Inventory.h"

void Inventory::addBike(const Bike& bike){
bikes.push_back(bike);
}

void Inventory::displayInventory(){
if(bikes.size() == 0){
  std::cout << "Inventory is empty.\n";
  return;
}

for(int i = 0; i < bikes.size(); i++){
  bikes[i].displayBike();
}
}

void Inventory::searchBike(int id){
for(int i = 0; i < bikes.size(); i++){
if(bikes[i].getID() == id){
  bikes[i].displayBike();
  return;
} 
}
  std::cout << "Bike not found.\n";
}

void Inventory::removeBike(int id){
for(int i = 0; i < bikes.size(); i++){
if(bikes[i].getID() == id){
  bikes.erase(bikes.begin() + i);
  std::cout << "Bike with ID " << id << " was removed.\n";
  return;

}
}
std::cout << "Bike not found.\n";
}

void Inventory::updateBike(int id, double newprice){
for(int i = 0; i < bikes.size(); i++){
if(bikes[i].getID() == id){
  bikes[i].setPrice(newprice);
  std::cout << "Bike with ID " << id << " was updated.\n";
  return;
}
}
  std::cout << "Bike not found.\n";
}



