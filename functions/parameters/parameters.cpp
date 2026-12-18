#include <iostream>

int add(int x, int y)
{
    return x + y;
}

int main()
{
    std::cout << add(3, 4) << "\n";
    /*
    Functions may sometimes have parameters not referenced/used in the body of the function, these
    are called unreferenced parameters

    It is best practice to not give it a name
    */
}
