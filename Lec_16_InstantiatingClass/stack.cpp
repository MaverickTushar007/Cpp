#include<iostream>
using namespace std;

class Entity{

private:
    string m_Name;
public:
    Entity() : m_Name("Unknown") {}
    Entity(const string& name) : m_Name(name){} 

    const string& GetName() const{
        return m_Name; 
    }
};

int main(){
    Entity entity;
    cout<<entity.GetName()<<endl;
    Entity entity1 = Entity("Tushar");
    cout<<entity1.GetName()<<endl;


}