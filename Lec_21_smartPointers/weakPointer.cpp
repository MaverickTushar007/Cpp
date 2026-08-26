#include <iostream>
#include <memory>
using namespace std;

class B; // forward declaration

class A
{
public:
    shared_ptr<B> b;
    ~A() { cout << "A destroyed" << endl; }
};

class B
{
public:
    weak_ptr<A> a; // weak_ptr instead of shared_ptr — breaks the cycle
    ~B() { cout << "B destroyed" << endl; }
};

int main()
{
    shared_ptr<A> a = make_shared<A>();
    shared_ptr<B> b = make_shared<B>();

    a->b = b;
    b->a = a;

} // both go out of scope here