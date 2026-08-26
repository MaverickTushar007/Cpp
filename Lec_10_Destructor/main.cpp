#include <iostream>
using namespace std;

class Point
{
public:
    int x, y;

    // Constructor: same name as the class, no return type
    Point(int y){
        cout<<"first constructor called!"<<endl;
    }
    Point(int xIn, int yIn)
    {
        x = xIn;
        y = yIn;
        cout << "Point created at (" << x << ", " << y << ") -> constructor_1 Called!" << endl;
    }
    void print(){
        cout << "Point created at (" << x << ", " << y << ") -> constructor_1 Called!" << endl;
    }
    ~Point(){
        cout<<"Destrucutor is called!";
    }
};

void Function(){
    Point p(6,9);
    p.print();
}

int main()
{
    // Point(0);
    // Point p(3, 4); // constructor runs automatically here
    // cout << p.x << ", " << p.y << endl;

    Function();
}
