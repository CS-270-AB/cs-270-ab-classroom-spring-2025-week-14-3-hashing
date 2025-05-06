#ifndef ITEM_HASH_TABLE
#define ITEM_HASH_TABLE

#include "Item.hpp"

#define NUMBER_OF_BUCKETS 20

class ItemHashTable
{
public:

  // constructor - initializes table to empty.
  ItemHashTable();

  // Return true if the Item was inserted in the hash table.
  bool insert(const Item& V);

  // Return Item matching the given ID.
  Item retrieve(int ID) const;

  // Returns the array index position within the fixed-sized array
  int hashFunction(int id) const;

private:
  // Fixed-sized array of Items. Each hash table bucket stores ONE Item.
  Item buckets[NUMBER_OF_BUCKETS];

};

#include "ItemHashTable.ipp"
#endif