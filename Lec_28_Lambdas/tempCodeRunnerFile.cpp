#include <iostream>
#include <vector>
#include <functional>


// 1. A function that accepts a callback function (just like the image)
void ForEach(const std::vector<int> &values, const std::functional<void(int)> &func)
{
    for (int value : values)
    {
        func(value); // Calls our lambda on each item
    }
}

int main()
{
    std::vector<int> scores = {10, 25, 52, 80, 95};

    // Runtime configuration variables
    int passingGrade = 50;
    int bonusPoints = 5;

    std::cout << "--- Example 1: Printing Passed Scores (Capture by Value) ---\n";
    // [passingGrade] copies the variable inside the lambda
    auto printPassed = [passingGrade](int score)
    {
        if (score >= passingGrade)
        {
            std::cout << "Passed score: " << score << "\n";
        }
    };
    ForEach(scores, printPassed);

    std::cout << "\n--- Example 2: Modifying Totals (Capture by Reference) ---\n";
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
    std::cout << "Total students passed: " << passedCount << "\n";

    std::cout << "\n--- Example 3: Adding Bonus (Universal Value Capture [=]) ---\n";
    // [=] takes a quick copy snapshot of both passingGrade AND bonusPoints
    ForEach(scores, [=](int score)
            {
        if (score >= passingGrade) {
            std::cout << "Final Grade (with bonus): " << (score + bonusPoints) << "\n";
        } });

    return 0;
}
