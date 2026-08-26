#include <iostream>
using namespace std;

class Entity
{
private:
    string m_Name;

public:
    Entity()
        : m_Name("Unknown")
    {
        }

    Entity(const string &name) // const& — can bind to temporaries
        : m_Name(name)
    {
    }

    const string &GetName() const
    { // also fixed: const-correct getter
        return m_Name;
    }
};

int main()
{
    Entity e0;
    cout << e0.GetName() << endl;

    Entity e1("tushar");
    cout << e1.GetName() << endl;
}