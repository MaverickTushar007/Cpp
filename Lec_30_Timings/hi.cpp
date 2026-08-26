#include <chrono>
#include <iostream>
#include <thread>

using namespace std;
struct Timer
{
    std::chrono::time_point<chrono::steady_clock> start;

    Timer() 
    : start(chrono::steady_clock::now())
    {
    }

    ~Timer()
    {
        const auto end = chrono::steady_clock::now();
        const chrono::duration<float, milli> duration = end - start; // measure directly in ms
        std::cout << duration.count() << "ms" << std::endl;
    }
};

void Function()
{
    Timer timer;

    for (int i = 0; i < 10; i++)
    {
        std::cout << "hello" << std::endl;
    }
}

int main(){
    Function();
}