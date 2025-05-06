
// constructor - initializes table to empty.
ItemHashTable::ItemHashTable() {}

// Returns the array index position within the fixed-sized array
int ItemHashTable::hashFunction(int id) const
{
  // Compute hash function using the modulo operator

  // return computed hash value
  return 0; 
}


// Return true if the Item was inserted in the hash table.
bool ItemHashTable::insert(const Item& V)
{
  // Check if the given Item has a valid positive (greater than zero) ID value.
  // Insert the Item only if it has a valid ID; otherwise, skip and return false.
   
  // Call hashFunction to find array index of bucket.

  // Resolving collisions will implement linear probing in the second iteration. 
  // In this first iteration of the code, save the given Item into the bucket array entry.
  // Yes, this will overwrite or erase any existing Item.
   

  // return boolean result value
  return true; 
}

// Return Item matching the given ID.
Item ItemHashTable::retrieve(int ID) const 
{
  // Create default Item that has invalid ID, undefined name, and price of 0.
  Item emptyItem;

  // Call hashFunction to find array index of bucket into 
  // which an Item with the given unique id would be stored.
 

  // Check whether or not the Item in this bucket entry matches the given id.
  // If yes, then that is the Item to return;
  // otherwise, return the emptyItem to signal failed to retrieve.
 
    return emptyItem;
}