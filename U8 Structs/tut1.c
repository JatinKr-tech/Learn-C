// Structs

// similar to Classes in javascript

#include <stdio.h>

//---> 8.1 Declaring a Struct

// often done at the global scope outside any functions so that the struct is globally available.

struct car
{
  char *name;
  float price;
  int speed;
};

void set_price(struct car *c, float new_price)
{
  // c.price = new_price;  // ERROR!!
  // (*c).price = new_price; // Works

  //---> 8.4 The Arrow Operator

  c->price = new_price; // Works
}

int main(void)
{
  struct car tesla;
  tesla.name = "Model Y";
  tesla.price = 49999.85;
  tesla.speed = 300;

  printf("Name of the car is Tesla %s.\n It costs USD %f.\n It's top speed is %d.\n", tesla.name, tesla.price, tesla.speed);

  //---> 8.2 Struct Initializers

  // Now with an initializer! Same field order as in the struct declaration:
  struct car Tata = {"Tiago", 6000, 220};
  printf("Tata %s costs USD %f and its Speed is %dKMPH.\n", Tata.name, Tata.price, Tata.speed);

  // We can be more specific with our initializers
  struct car Mahendra = {.name = "Thar", .speed = 205}; // Any missing field is initialized as 0 or null
  printf("Mahendra %s costs USD %f and its Speed is %dKMPH.\n", Mahendra.name, Mahendra.price, Mahendra.speed);

  // 8.3 Passing Structs to Functions

  // Two ways to do it:
  // Pass the struct.
  // Pass a pointer to the struct.

  // There are basically two cases when you’d want to pass a pointer to the struct:
  // You need the function to be able to make changes to the struct that was passed in, and have those changes show in the caller.
  // The struct is somewhat large and it’s more expensive to copy that onto the stack than it is to just copy a pointer

  set_price(&Mahendra, 2799.99);

  printf("Price: %f\n", Mahendra.price);

  //---> 8.5 Copying and Returning structs

  struct car MnM;
  MnM = Mahendra;

  MnM.name = "Tharrr";

  printf("MnM %s costs USD %f and its Speed is %dKMPH.\n", MnM.name, MnM.price, MnM.speed);
  printf("Mahendra %s.\n", Mahendra.name);

  //---> 8.6 Comparing structs

  // There’s only one safe way to do it: compare each field one at a time.

  // You might think you could use memcmp()72, but that doesn’t handle the case of the possible padding bytes that might be in there.
  // If you clear the struct to zero first with memset()73, then it might work, though there could be weird elements that might not compare as you expect74.

  return 0;
};