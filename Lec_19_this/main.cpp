#include <iostream>
using namespace std;

class Entity
{
private:
    int m_X, m_Y;

public:
    Entity(int x, int y) : m_X(x), m_Y(y) {}

    // uses 'this' to resolve name-shadowing between parameter and member
    void SetX(int x)
    {
        this->m_X = x;
    }

    // uses 'this' implicitly — 'x' here just means this->m_X
    int GetX() const
    {
        return m_X;
    }

    // demonstrates 'this' being passed to a comparison
    bool IsSameAs(const Entity *other) const
    {
        return this->m_X == other->m_X && this->m_Y == other->m_Y;
    }
};

int main()
{
    Entity a(3, 4);
    Entity b(3, 4);

    a.SetX(10);
    cout << a.GetX() << endl;       // 10
    cout << a.IsSameAs(&b) << endl; // 0 (false) — X differs now
}