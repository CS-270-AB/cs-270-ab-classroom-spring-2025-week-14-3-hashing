#ifndef ITEM_HDR
#define ITEM_HDR

#include <string>

class Item {
  // Declare public methods/commands that form our interface seen all code
  // outside of class Item
  public:
    // Default constructor 
    Item();

    // Initializes id and name to given values.
    Item(int id, const std::string& name, float p);

    // Return product ID as an integer
    int getId() const;

    // Return name of product as a string
    const std::string& getName() const;

    // Return price of this Item as a float.
    float getPrice() const;

    // Prints id and name
    void print() const;

  private:
    int id;
    std::string name;
    float price;
};

#include "Item.ipp"
#endif