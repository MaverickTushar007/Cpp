#include <iostream>
using namespace std;

class Entity
{
private:
    string m_Name;

public:
    Entity() : m_Name("Unknown") {}
    Entity(const string &name) : m_Name(name) {}

    const string &GetName() const
    {
        return m_Name;
    }
};

int main()
{
    Entity *entity = new Entity(); // HEAP
    cout << entity->GetName() << endl;

    Entity *entity1 = new Entity("Tushar"); // HEAP
    cout << entity1->GetName() << endl;

    delete entity;  // must manually clean up
    delete entity1; // must manually clean up
}