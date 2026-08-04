#include "Bike.h"

Bike::Bike(int id,const std::string& brand, const std::string& model, double price, 
const std::string& size, const std::string& color, int quantity){
  this->id = id;
  this->brand = brand;
  this->model = model;
  this->price = price;
  this->size = size;
  this->color = color;
  this->quantity = quantity;
}

int Bike::getID() const {
  return id;
}

std::string Bike::getBrand() const {
  return brand;
}

std::string Bike::getModel() const {
  return model;
}

double Bike::getPrice() const {
  return price;
}

std::string Bike::getSize() const {
  return size;
}

std::string Bike::getColor() const {
  return color;
}

int Bike::getQuantity() const {
  return quantity;
}


void Bike::setBrand(const std::string& newbrand){
  brand = newbrand;
}

void Bike::setModel(const std::string& newmodel){
  model = newmodel;
}

void Bike::setPrice(double newprice){
  price = newprice;
}

void Bike::setSize(const std::string& newsize){
  size = newsize;
}

void Bike::setColor(const std::string& newcolor){
  color = newcolor;
}

void Bike::setQuantity(int newquantity){
  quantity = newquantity;
}

void Bike::displayBike() const {
std::cout << "Bike Stats: \n";
std::cout << "ID: " << id << std::endl;
std::cout << "Brand: " << brand << std::endl;
std::cout << "Model: " << model << std::endl;
std::cout << "Price: $" << price << std::endl;
std::cout << "Size: " << size << std::endl;
std::cout << "Color: " << color << std::endl;
std::cout << "Quantity: " << quantity << std::endl;
}


