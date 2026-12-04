#include <iostream>
using namespace std;

namespace myInputLib
{
    int readNumber()
    {
        int Number1 = 0;
        std::cout << "Enter number: ";
        std::cin >> Number1;
        return Number1;
    }

}