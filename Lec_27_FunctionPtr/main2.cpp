#include <iostream>
#include<vector>
using namespace std;

void PrintValue(int value)
{
    cout<<" the value is : "<<value<<endl;
}

void forEach(vector<int> values, void(*func)(int)){

    for(int value : values)
        func(value);
}
int main()
{
    vector<int> values = {1,4,3,5,6};
    forEach(values, PrintValue);
}
