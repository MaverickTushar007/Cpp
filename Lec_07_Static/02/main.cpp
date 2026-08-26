#include<iostream>
using namespace std;

struct Entity{
    static int x,y;

    static void Print(){
        cout<<x<<","<<y<<endl;
    }
};

int Entity::x;
int Entity::y;

int main(){
    Entity e;   
    Entity e1; 
    
    e.x = 2;
    e.y = 3;

    e1.x = 5;
    e1.y = 8;

    Entity::x = 5;
    Entity::y = 9;

    e.Print();
    e1.Print();
    Entity::Print();//all 3 are pointing to the same thing!

}