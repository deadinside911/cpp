#include <iostream>

void sayHello()
{
    std::cout << "hello!" << "\n";
}

int getValueFromUser()
{
    std::cout << "Enter an integer: ";
	int input{};
	std::cin >> input;
}

int main()
{
    sayHello();

    /*
    There are two special requirements for the main function: it must return an int,
    and it cannot be called explicitly

    main() is not always the first function that executes, global variables are initialized
    before main(), these can invoke functions which will execute before main()

    the return value of main() is called a status/exit/return code indicating if the program
    executed successfully, this is passed back to the OS
    the OS will usually make this status code available to the program that launched the program
    returning the status code, which can be used to determine if the program ran successfully

    If a value-returning function does not return a value, undefined behaviour will result.

    */
}
