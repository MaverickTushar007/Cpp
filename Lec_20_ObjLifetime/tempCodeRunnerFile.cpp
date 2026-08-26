#include <iostream>
using namespace std;

class Entity
{
public:
    int x = 5;
};

Entity *CreateEntity()
{
    Entity e;
    return &e; // DANGER — e is about to be destroyed!
} // e's lifetime ends HERE, right as the function returns

int main()
{
    Entity *entity = CreateEntity();
    cout << entity->x << endl; // undefined behavior — reading destroyed memory!
} 