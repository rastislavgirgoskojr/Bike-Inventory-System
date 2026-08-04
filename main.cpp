#include <iostream>
#include "Bike.h"
#include "Inventory.h"

int main(){

Inventory inventory;
int choice;

Bike bike1(101, "Trek", "Madone", 1000, "Medium", "Red", 4);
Bike bike2(102, "Canyon", "Aero Road", 2400, "Large", "White", 10);

inventory.addBike(bike1);
inventory.addBike(bike2);

do{

  std::cout << "\n------ Bike Shop Inventory ------\n";
  std::cout << "1. Add Bike\n";
  std::cout << "2. Display Bike\n";
  std::cout << "3. Search Bike\n";
  std::cout << "4. Remove Bike\n";
  std::cout << "5. Update Bike\n";
  std::cout << "6. Exit\n";
  std::cout << "Enter choice: ";
  std::cin >> choice;

  switch(choice){

    case 1: {

    int id;
    std::string brand;
    std::string model;
    double price;
    std::string size;
    std::string color;
    int quantity;

    std::cout << "Enter ID: ";
    std::cin >> id;

    std::cout << "Enter Brand: ";
    std::cin >> brand;

    std::cout << "Enter Model: ";
    std::cin >> model;

    std::cout << "Enter Price: ";
    std::cin >> price;

    std::cout << "Enter Size: ";
    std::cin >> size;

    std::cout << "Enter Color: ";
    std::cin >> color;

    std::cout << "Enter Quantity: ";
    std::cin >> quantity;

    Bike newBike(id, brand, model, price, size, color, quantity);
    inventory.addBike(newBike);
    std::cout << "Bike added successfully.\n";
    break;
    }
    case 2:
    inventory.displayInventory();
    break;

    case 3: {
    int id;

  std::cout << "Enter bike ID:\n";
  std:: cin >> id;

  inventory.searchBike(id);
      break;
    }

    case 4:{
int id;

std::cout << "Enter bike ID:\n";
std:: cin >> id;

inventory.removeBike(id);
break;
    }
  case 5: {

  int id;
  double newprice;

  std::cout << "Enter bike ID:\n";
  std:: cin >> id;

  std::cout << "Enter new price:\n";
  std::cin >> newprice;

  inventory.updateBike(id, newprice);
    break;
  }
  case 6:
std::cout << "Exiting the Bike Inventory menu.\n";
std::cout << "Thank you!\n";
    break;

    default:
  std::cout << "Invalid choice.\n";
  break;

  }
} while(choice != 6);

  return 0;
}

  