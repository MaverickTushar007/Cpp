#include <iostream>
using namespace std;

enum Example: unsigned int
{
    A = 3,
    B = 19,
    C = 31
};

int main() 
{
    Example value = B;
    cout << value << endl;                     // prints 1
    cout << A << " " << B << " " << C << endl; // prints 0 1 2
}