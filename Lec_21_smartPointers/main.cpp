#include<iostream>
#include<memory>
using namespace std;

class Entity{
public:
    Entity(){cout<< "Created"<<endl;}
    ~Entity(){cout<< "Destroyed"<<endl;}
    void Print(){ cout<< "printing entity"<<endl;}

};

int main()
{
    shared_ptr<Entity> a = make_shared<Entity>();
    {
        shared_ptr<Entity> b = a; // COPYING IS ALLOWED — both now share ownership
        cout << "Inside scope" << endl;
    } // b goes out of scope, but Entity is NOT destroyed yet — 'a' still owns it

    cout << "After scope" << endl;
} // NOW Entity is destroyed — the last remaining shared_ptr (a) just went out of scope