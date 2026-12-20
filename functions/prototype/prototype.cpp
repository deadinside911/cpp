#include <iostream>

/*
Forward declarations or function prototypes tell the compiler about the existence of functions
before their definition

If the forward declaration is specified, and the function is not defined, the program will
compile if the function isn't called, otherwise the compiler will throw an error about how the
function can't be resolved

*/
int add(int x, int y);

int main()
{
    std::cout << add(2, 3) << "\n";
    return 0;
}

int add(int x, int y)
{
    return x + y;
}