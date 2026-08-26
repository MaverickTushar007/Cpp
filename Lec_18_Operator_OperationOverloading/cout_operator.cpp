#include <iostream>
using namespace std;

class Vector2
{
public:
    float x, y;
    Vector2(float x, float y) : x(x), y(y) {}
};

// NOT a member function — a free function outside the class
ostream &operator<<(ostream &stream, const Vector2 &vec)
{
    stream << "(" << vec.x << ", " << vec.y << ")";
    return stream;
}

int main()
{
    Vector2 pos(3, 4);
    cout << pos << endl; // (3, 4)
}