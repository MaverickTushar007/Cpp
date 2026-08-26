
#include<iostream>
using namespace std;
void log(const char *message)
{
    cout << message << endl;
}

int main()
{
    int a = 8;
    a++;
    const char* string = "Hello";

    for(int i = 0;i<5;i++){
        const char c = string[i];
        cout<<c<<endl;
    }
    log("Hello world");
    cin.get();
}
