#include <iostream>
#include <vector>
#include <functional>
using namespace std;


// 1. A function that accepts a callback function
void ForEach(const vector<int> &values, const function<void(int)> &func)
{
    for (int value : values)
    {
        func(value); // Calls our lambda on each item
    }
}

int main()
{
    vector<int> scores = {10, 25, 52, 80, 95};

    // Runtime configuration variables
    int passingGrade = 50;
    int bonusPoints = 5;

    cout << "--- Example 1: Printing Passed Scores (Capture by Value) ---\n";
    // [passingGrade] copies the variable inside the lambda
    auto printPassed = [passingGrade](int score)
    {
        if (score >= passingGrade)
        {
            cout << "Passed score: " << score << "\n";
        }
    };
    ForEach(scores, printPassed);

    cout << "\n--- Example 2: Modifying Totals (Capture by Reference) ---\n";
    int passedCount = 0;
    // [&passedCount] lets the lambda modify the variable inside main()
    auto countPassed = [passingGrade, &passedCount](int score)
    {
        if (score >= passingGrade)
        {
            passedCount++;
        }
    };
    ForEach(scores, countPassed);
    cout << "Total students passed: " << passedCount << "\n";

    cout << "\n--- Example 3: Adding Bonus (Universal Value Capture [=]) ---\n";
    // [=] takes a quick copy snapshot of both passingGrade AND bonusPoints
    ForEach(scores, [=](int score)
            {
        if (score >= passingGrade) {
            cout << "Final Grade (with bonus): " << (score + bonusPoints) << "\n";
        } });

    return 0;
}