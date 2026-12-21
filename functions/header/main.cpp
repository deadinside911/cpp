#include "add.h" // Insert contents of add.h at this point.  Note use of double quotes here.
#include <iostream>

/*
<> vs ""
the angled brackets indicate the header file isn't one written by the developer, instead
it should be searched for in the include directories (that come with the compiler/OS/third party
libraries)
the double quotes indicate that the header file was written by the developer, and it should be
searched for in the source directory

Each included header file also provides the header files it #included, and any that those did and
so on, these additional header files are called transitive includes
Each file should explictly #include all the header files it needs to compile, not headers included
transitively from other headers
*/

int main()
{
    std::cout << "The sum of 3 and 4 is " << add(3, 4) << '\n';
    return 0;
}