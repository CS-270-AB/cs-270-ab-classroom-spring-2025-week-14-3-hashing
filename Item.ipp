   
#include <iostream>
// Say using std so we can write string without std::string
using namespace std;

// Default constructor
Item::Item():id(-1), name("undefined"), price(0.0) { }

// Initializes id and name to given values.
Item::Item(int id, const string& name, float p): id(id), name(name), price(p) { }

// Return unique product ID as an integer
int Item::getId() const {
  return id;
}

// Return name of product as a string
const string&  Item::getName() const {
  return name;
}

// return price of product
float Item::getPrice() const {
  return price;
}

void Item::print() const {
  std::cout << id << ": " << name << " $" << price << std::endl;
}