#include<iostream>
using namespace std;

void Hello(){
    cout<<"Hello Tushar"<<endl;
}
int main(){
    // auto function = &Hello;
    
    //another way to store;
    void(*newType)() = &Hello;

    // cout<<(void*)function<<endl;
    // function();
    cout<<(void*)newType<<endl; 


}