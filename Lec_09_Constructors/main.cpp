#include <iostream>
using namespace std;

class Point
{
public:
    int x, y;

    // Constructor: same name as the class, no return type
    Point(int xIn, int yIn)
    {
        x = xIn;
        y = yIn;
        cout << "Point created at (" << x << ", " << y << ") -> constructor Called!" << endl;
    }
};

int main()
{
    Point p(3, 4); // constructor runs automatically here
    cout << p.x << ", " << p.y << endl;
}
