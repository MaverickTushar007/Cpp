#include <iostream>
using namespace std;

class Entity
{
public:
    void Print() const
    {
        cout << "Hello from Entity!" << endl;
    }
};

// A very simple smart pointer
class ScopedPtr
{
private:
    Entity *m_Obj;

public:
    // Constructor
    ScopedPtr(Entity *entity)
        : m_Obj(entity)
    {
    }

    // Destructor
    ~ScopedPtr()
    {
        delete m_Obj;
    }

    // Overload the arrow operator
    Entity *operator->()
    {
        return m_Obj;
    }
};

int main()
{
    // --------------------------------------------------
    // 1. Normal object -> use .
    // --------------------------------------------------

    Entity e;

    e.Print();

    // --------------------------------------------------
    // 2. Pointer -> use ->
    // --------------------------------------------------

    Entity *ptr = &e;

    ptr->Print();

    // The above is the same as:
    (*ptr).Print();

    // --------------------------------------------------
    // 3. ScopedPtr
    // --------------------------------------------------

    ScopedPtr entity = new Entity;

    // Because ScopedPtr overloads operator->,
    // we can use:
    entity->Print();

    // When main() ends:
    // ScopedPtr's destructor runs
    // and automatically deletes the Entity.

    return 0;
}