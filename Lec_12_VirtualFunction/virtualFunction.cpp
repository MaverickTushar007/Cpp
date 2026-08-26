#include <iostream>
using namespace std;

// Base class
class Entity
{
public:
    // "virtual" enables dynamic binding — when called through a base
    // pointer/reference, the ACTUAL object's version runs, not this one
    // (unless the derived class doesn't override it, in which case this runs)
    virtual void TakeDamage(int amount)
    {
        cout << "Entity takes " << amount << " damage." << endl;
    }
};

// Derived class — "Player IS AN Entity"
class Player : public Entity
{
public:
    // "override" tells the compiler this is meant to replace the base
    // class's virtual function. The compiler checks the signature matches
    // exactly — if it doesn't (typo, wrong params), this becomes a
    // compile error instead of silently creating an unrelated function
    void TakeDamage(int amount) override
    {
        cout << "Player loses a life! Damage: " << amount << endl;
    }
};

int main()
{
    Player player; // an actual Player object

    Entity *e = &player; // base class pointer, but points to a Player object
                         // (this is legal — a Player IS AN Entity)

    // Even though "e" is typed as Entity*, because TakeDamage is virtual,
    // C++ looks at the object's REAL type (Player) at runtime and calls
    // Player::TakeDamage() instead of Entity::TakeDamage()
    e->TakeDamage(10); // prints: "Player loses a life! Damage: 10"
}