#include <iostream>

#define MESSAGE "hello, world"
#define CONDITION

int main()
{
    std::cout << MESSAGE <<"\n";
    /*
    Each code file prior to being compiled is preprocessed into translation units
    It also processes preprocessor directives (like #include and #define)
    
    Object macros with substitution text should be avoided unless no alternatives exist
    */

    // In most cases, macro substitution does not occur when a macro identifier is used
    // with another preprocessor command
    #ifdef CONDITION
        std::cout << MESSAGE << " conditional compilation \n";
    #endif

    return 0;
}
