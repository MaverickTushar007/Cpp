#include <iostream>
using namespace std;

class Entity
{
public:
    virtual void TakeDamage(int amount) = 0; // pure virtual - the "contract"
};

class Player : public Entity
{
public:
    void TakeDamage(int amount) override
    {
        cout << "Player loses a life! Damage: " << amount << endl;
    }
};

class Enemy : public Entity
{
public:
    void TakeDamage(int amount) override
    {
        cout << "Enemy explodes! Damage: " << amount << endl;
    }
};

int main()
{
    Player player;
    Enemy enemy;

    Entity *e1 = &player;
    Entity *e2 = &enemy;

    e1->TakeDamage(10); // Player loses a life! Damage: 10
    e2->TakeDamage(10); // Enemy explodes! Damage: 10
}