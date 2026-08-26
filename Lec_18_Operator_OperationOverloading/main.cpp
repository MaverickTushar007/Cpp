#include <iostream>
using namespace std;

class Vector2 {
public:
    float x, y;
    Vector2(float x, float y) : x(x), y(y) {}

    Vector2 operator+(const Vector2& other) const {
        return Vector2(x + other.x, y + other.y);
    }

    Vector2 operator*(float scalar) const {
        return Vector2(x * scalar, y * scalar);
    }

    bool operator==(const Vector2& other) const {
        return x == other.x && y == other.y;
    }

    bool operator!=(const Vector2& other) const {
        return !(*this == other);   // reuse operator== 
    }
};

int main() {
    Vector2 a(1, 2);
    Vector2 b(1, 2);
    Vector2 c(0, 0);

    cout << (a == b) << endl;   // 1 (true)
    cout << (a == c) << endl;   // 0 (false)

    Vector2 d = a * 2;           // (2, 4)
}