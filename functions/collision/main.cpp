#include <iostream>

using namespace std;

void myFcn(int x)
{
    std::cout << 2 * x;
}

int main()
{
    /*
    A scope region is an area of code where all declared identifiers are considered 
    different from the names declared in other scopes. Within a scope, identifiers must be unique

    A namespace is a kind of scope region that provides a way to declare and define names inside
    for the purposes of disambiguation. The names declared are isolated from names declared in
    other scopes, preventing naming collisions.

    In C++, any name defined outside of a class, function, or a namespace is considered to be part
    of the global namespace, or the global scope. These remain in scope from the point of declaration
    till the end of the file.

    The scope resolution operator (::) identifies the namespace the symbol is declared in.

    A using directive enables using names defined in that namespace without the scope resolution
    operator, but this is typically bad practice

    */

    cout << "hello, world!" << "\n";

    return 0;
}