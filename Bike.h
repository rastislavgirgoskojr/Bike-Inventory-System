#ifndef BIKE_H
#define BIKE_H

#include <iostream>
#include <string>

class Bike{

private:

int id;
std::string brand;
std::string model;
double price;
std::string size;
std::string color;
int quantity;


public:

Bike(int id,const std::string& brand, const std::string& model, double price, 
const std::string& size, const std::string& color, int quantity);

int getID() const;
std::string getBrand() const;
std::string getModel() const;
double getPrice() const;
std::string getSize() const;
std::string getColor() const;
int getQuantity() const;

void setBrand(const std::string& newbrand);
void setModel(const std::string& newmodel);
void setPrice(double newprice);
void setSize(const std::string& newsize);
void setColor(const std::string& newcolor);
void setQuantity(int newquantity);

void displayBike() const;


};


#endif