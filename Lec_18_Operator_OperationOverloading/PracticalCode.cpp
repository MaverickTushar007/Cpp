#include <iostream>
using namespace std;

class Vector2
{
public:
    float x, y;

    Vector2(float x, float y) : x(x), y(y) {}

    Vector2 operator+(const Vector2 &other) const
    {
        return Vector2(x + other.x, y + other.y);
    }

    Vector2 operator*(float scalar) const
    {
        return Vector2(x * scalar, y * scalar);
    }

    bool operator==(const Vector2 &other) const
    {
        return x == other.x && y == other.y;
    }
};

ostream &operator<<(ostream &stream, const Vector2 &vec)
{
    stream << "(" << vec.x << ", " << vec.y << ")";
    return stream;
}

int main()
{
    Vector2 position(4, 4);
    Vector2 speed(1, -1);

    Vector2 newPosition = position + speed * 1.1f;

    cout << newPosition << endl;
}