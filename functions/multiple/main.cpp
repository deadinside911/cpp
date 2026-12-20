#include <iostream>

// needed so main.cpp knows that add() is a function defined elsewhere
int add(int x, int y);

int main()
{
    /*
    When an identifier is used in an expression, it must be connected to a definition
    If the compiler doesn't have a forward declaration or definition for the identifier,
    it will error at that point
    If a definition exists in the same file, the compiler will use that
    If a definition exists in a different file and is visible to the linker, the linker will
    connect the identifier to that definition
    Otherwise, an error will be thrown indicating a definition could not be found. 
    */
    std::cout << "The sum of 3 and 4 is: " << add(3, 4) << '\n';
    return 0;
}