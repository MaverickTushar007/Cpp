#include<iostream>
using namespace std;

int main(){
    int* ptr1 = 0;
    cout<<ptr1<<endl;
    int* ptr2 = nullptr;
    cout<<ptr2<<endl;
    int* ptr3 = NULL;
    cout<<ptr3<<endl;

    int var = 10;
    int* ptr01 = &var;

    *ptr01 = 21;
    cout<<var;   

    //using Dynamic Memory
    char* buffer = new char[8];
    memset(buffer, 0, 8);

    // ptr to ptr;
    char** ptr = &buffer;
    delete [] buffer;

}