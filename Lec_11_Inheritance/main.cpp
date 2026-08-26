#include <iostream>
using namespace std;

class Entity
{
protected:
    int health = 100;
    float x = 0, y = 0;

public:
    void Move(float dx, float dy)
    {
        x += dx;
        y += dy;
        cout << "Moved to (" << x << ", " << y << ")" << endl;
    }

    void TakeDamage(int amount)
    {
        health -= amount;
        cout << "Took " << amount << " damage. Health: " << health << endl;
    }
};

class Player : public Entity
{
public:
    int score = 0;

    void CollectCoin()
    {
        score += 10;
        cout << "Collected a coin! Score: " << score << endl;
    }
};

class Enemy : public Entity
{
public:
    void Attack()
    {
        cout << "Enemy attacks!" << endl;
    }
};

int main()
{
    Player player;
    Enemy enemy;

    player.Move(5, 3);     // inherited from Entity
    player.CollectCoin();  // Player-specific
    player.TakeDamage(20); // inherited from Entity

    enemy.Attack();   // Enemy-specific
    enemy.Move(1, 1); // inherited from Entity
}