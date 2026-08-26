#include <iostream>

using namespace std;

struct Vector3
{
    float x;
    float y;
    float z;
};

int main()
{
    Vector3 *ptr = nullptr;

    // Use -> to access z through the pointer.
    // Take the address of z to determine its offset.
    size_t offset = (char *)&ptr->z - (char *)ptr;

    cout << offset << endl;

    return 0;
}