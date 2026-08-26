#include <iostream>
using namespace std;
template<typename T>

void Print(T value){
    cout<< value<<endl;

}


int main(){
    Print("tushar");
    Print<int>(843);
    Print(943.33f);
    Print(922);
} 