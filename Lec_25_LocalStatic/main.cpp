#include <iostream>
using namespace std;

class Singleton
{
private:
    Singleton() { cout << "Singleton created" << endl; }

public:
    // delete copy constructor to prevent accidental duplicates
    Singleton(const Singleton &) = delete;

    static Singleton &Get()
    {
        static Singleton instance; // created only on the FIRST call to Get()
        return instance;
    }

    void DoSomething()
    {
        cout << "Doing something" << endl;
    }
};

int main()
{
    Singleton::Get().DoSomething();
    Singleton::Get().DoSomething();
}
/*
    Singleton() is private,
    so nobody outside the class can create their own instance directly(Singleton s; 
    would fail to compile).The only way to get access is through Get(), and because 
    instance is a local static, it's guaranteed to be created exactly once — 
    no matter how many times Get() is called

*/