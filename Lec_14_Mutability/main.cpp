#include<iostream>
using namespace std;

class Entity{
private:    
    string m_Name = "tushar";
    mutable int m_DebugCount = 10;

public:
    string GetName() const
    {
        m_DebugCount++;
        return m_Name;
    }
};
int main(){
    const Entity e;
    cout<<e.GetName();
}