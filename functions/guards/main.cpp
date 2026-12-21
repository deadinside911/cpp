#include "square.h"
#include "wave.h"

#include <iostream>

int main()
{
    /*
    When the header file is #included, the preprocessor will check if the unique name has been
    defined, and #include the contents of the file and define the name if not
    The #ifndef will prevent the redefinition (since the unique name will be defined)

    Header guards do not prevent a given header file from being included once in seperate code files
    This can case the linker to complain about multiple definitions of a function

    #pragma once also serves the same purpose, a compiler implementation-specific guard 
    instead of manually having to work with #ifndef, #define, and #endif

    */

    std::cout << getSquareSides() << "\n";

    return 0;
}