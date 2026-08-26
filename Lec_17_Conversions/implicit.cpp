#include <iostream>
using namespace std;

class Entity
{
private:
    string m_Name;
    int m_Age;

public:
    Entity(const string &name) : m_Name(name), m_Age(-1) {}
    Entity(int age) : m_Name("Unknown"), m_Age(age) {}

    void Print()
    {
        cout << m_Name << " (" << m_Age << ")" << endl;
    }
};

int main()
{
    Entity a = Entity("Alex"); // explicit, obvious
    Entity b = string("Alex");         // implicit — the string literal gets "converted" into an Entity!
    Entity c = 22;             // implicit — the int gets "converted" into an Entity!
}