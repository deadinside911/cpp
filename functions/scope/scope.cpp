#include <iostream>

int getValueFromUser()
{
 	std::cout << "Enter an integer: ";
	int input{};
	std::cin >> input;

	return input; // return the value of input back to the caller
}

int main()
{
    /**
    Temporary objects are used to hold values that are needed for short periods of time
    The value returned by the getValueFromUser() function is stored in a temporary object,
    which is then passed to std::cout

    Temporary objects have no scope at all
    Local variables exist within the {} in which they are defined
    */

	std::cout << getValueFromUser() << '\n';

	return 0;
}