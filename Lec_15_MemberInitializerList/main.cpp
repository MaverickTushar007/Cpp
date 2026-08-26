#include <iostream>
using namespace std;

class Entity
{
private:
    string m_Name;
    const int m_MaxHealth;
    int m_Health;

public:
    Entity(const string &name, int maxHealth)
        : m_Name(name), m_MaxHealth(maxHealth), m_Health(maxHealth)
    {
        cout << "Entity created: " << m_Name << " with " << m_Health << " HP" << endl;
    }

    void TakeDamage(int amount)
    {
        m_Health -= amount;
        cout << m_Name << " took " << amount << " damage. HP: " << m_Health << "/" << m_MaxHealth << endl;
    }
};

int main()
{
    Entity player("Hero", 100);
    player.TakeDamage(30);
}