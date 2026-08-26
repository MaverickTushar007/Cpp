#include <iostream>
using namespace std;

class Player
{
private:
    int *mX, *mY; // pointers to heap-allocated ints

public:
    // Constructor — allocate the ints on the heap and set starting values
    Player(int x, int y)
    {   cout<<"Constructor Called!"<<endl;
        mX = new int(x);
        mY = new int(y);
    }

    // Destructor — clean up the heap memory we allocated
    ~Player()
    {
        cout << "Destructor Called!" << endl;
        delete mX;
        delete mY;
    }

    // Returns a read-only pointer to mX:
    // - can't modify the int through this pointer
    // - can't reassign the pointer itself
    // - calling this function doesn't modify the Player object
    const int *const GetX() const
    {
        return mX;
    }

    const int *const GetY() const
    {
        return mY;
    }

    void SetX(int x)
    {
        *mX = x;
    }

    void SetY(int y)
    {
        *mY = y;
    }

    void Print() const
    {
        cout << "Player position: (" << *mX << ", " << *mY << ")" << endl;
    }
};

int main()
{
    Player player(3, 4);
    player.Print();

    const int *const x = player.GetX();
    const int *const y = player.GetY();

    cout << "X: " << *x << ", Y: " << *y << endl;

    // *x = 100;        // ERROR — can't modify through a const int* const
    // x = y;            // ERROR — can't reassign a const int* const

    player.SetX(10); // allowed — SetX is not const, and modifies mX's target directly
    player.Print();

    return 0;
}