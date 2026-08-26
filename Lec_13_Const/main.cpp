#include <iostream>
using namespace std;

class Player
{
private:
    string m_Name;
    const int m_MaxHealth; // set once, never changes
    int m_Health;
    mutable int var = 2;    

public:
    Player(const string &name, int maxHealth) // const params — no unnecessary copies/modification
        : m_Name(name), m_MaxHealth(maxHealth), m_Health(maxHealth)
    {
    }

    const string &GetName() const
    { // const function, const return
        return m_Name;
        var = 3; // can still be modified — because they're marked mutable
    }

    int GetHealth() const
    { // const — just reads data
        return m_Health;
    }

    void TakeDamage(int amount)
    { // NOT const — actually modifies state
        m_Health -= amount;
        if (m_Health < 0)
            m_Health = 0;
    }
};

void PrintStatus(const Player &p)
{ // const& — read-only access
    cout << p.GetName() << ": " << p.GetHealth() << "/" << endl;
    // p.TakeDamage(10);   // ERROR — can't call non-const function here
}

int main()
{
    Player player("Alex", 100);
    PrintStatus(player);
    player.TakeDamage(30);
    PrintStatus(player);
}