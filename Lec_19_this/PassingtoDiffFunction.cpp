#include <iostream>
using namespace std;


class Entity; // forward declaration

void PrintEntity(Entity *e);

class Entity
{
public:
    int x, y;

    void Print()
    {
        PrintEntity(this); // pass a pointer to the current object
    }
};

void PrintEntity(Entity *e)
{
    cout << e->x << ", " << e->y << endl;
}