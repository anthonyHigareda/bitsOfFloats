/****************************************
*  CSC2210 003
*  Dr. Hasker
*  Fall 2025
*
*  Anthony Higareda, Jr.
*  Created 30 Oct 2025
*
*  main.cpp
*  Takes a floating point number as input,
*  prints the hexadecimal value and reports
*  if the mantissa is greater than a half or not
****************************************/

#include <cstdint>
#include <iostream>
#include <bitset> // Used to print the binary representations for testing purposes

using namespace std;

int main() {

  float input;

  cout << "Enter a floating-point number: ";
  cin >> input;

  const uint32_t bits_value = *reinterpret_cast<uint32_t *>(&input);

  cout << "Input: " << input << ", ";
  cout << "hex 0x" << hex << bits_value << endl;

  bool firstOfMantissaIsOne = (bits_value & 0x007FFFFF) & 0x00400000; // Mask off just the mantissa
                                                                      // and check first bit
  bool oneOtherInMantissaIsOne = (bits_value & 0x007FFFFF) & 0x003FFFFF; // Mask off first bit of mantissa
                                                        // Then check if anything else is 1

  if (firstOfMantissaIsOne && oneOtherInMantissaIsOne) {
    cout << "mantissa is greater than a half" << endl;
  } else {
    cout << "mantissa is a half or less" << endl;
  }


  return 0;

}