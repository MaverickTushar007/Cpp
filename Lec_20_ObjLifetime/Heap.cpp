#include <iostream>
using namespace std;

class Entity
{
public:
    int x = 5;
};

Entity *CreateEntity()
{
    Entity *e = new Entity(); // lives on the heap now
    return e;                 // safe — heap objects aren't tied to function scope
}

int main()
{
    Entity *entity = CreateEntity();
    cout << entity->x << endl; // safe — object is still alive
    delete entity;             // caller now owns it, must clean up
}