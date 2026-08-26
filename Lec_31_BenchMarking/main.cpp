#include <iostream>
#include <chrono>
#include <vector>
#include <numeric>

struct Timer
{
    std::chrono::time_point<std::chrono::steady_clock> start;

    Timer() 
    : start(std::chrono::steady_clock::now()) {}

    ~Timer()
    {
        auto end = std::chrono::steady_clock::now();
        auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
        std::cout << "Time: " << duration.count() << " ms\n";
    }
};

int main()
{
    std::vector<int> v(1'000'000, 1);

    {
        Timer t; // Starts timing here
        long long sum = std::accumulate(v.begin(), v.end(), 0LL);
        std::cout << "Sum: " << sum << "\n";
    } // `t` is destroyed here and automatically prints the elapsed time
}