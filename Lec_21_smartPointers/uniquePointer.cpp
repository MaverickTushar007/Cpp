#include <iostream>
#include <memory>
using namespace std;

class Entity
{
public:
    Entity() { cout << "Entity created" << endl; }
    ~Entity() { cout << "Entity destroyed" << endl; }
    void Print() { cout << "Printing entity" << endl; }
};

int main()
{
    {
        unique_ptr<Entity> e = make_unique<Entity>();
        e->Print(); // access with -> just like a raw pointer
    } // e goes out of scope HERE — destructor runs automatically, no delete needed!

    cout << "After scope" << endl;
}