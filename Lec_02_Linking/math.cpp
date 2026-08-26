#include <iostream>
#include "log.h"
using namespace std;

static int Multiply(int a, int b)
{
    log("Multiply");
    return a * b;
}

int main()
{
    cout << Multiply(6, 7) << endl;
}