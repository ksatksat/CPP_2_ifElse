#include <iostream>
#include <string>
#include <cmath>

int compute()
{
    return -2;
}

int main()
{
    // 1. Basic if/else
    int x = 5;
    if (x > 0)
    {
        std::cout << "x is positive\n";
    }
    else
    {
        std::cout << "x is not positive\n";
    }

    // 2. if/else if/else
    int score = 85;
    if (score >= 90)
    {
        std::cout << "A\n";
    }
    else if (score >= 80)
    {
        std::cout << "B\n";
    }
    else
    {
        std::cout << "Below B\n";
    }

    // 3. if with initializer (C++17)
    if (int n = compute(); n > 0)
    {
        std::cout << "compute returned positive: " << n << "\n";
    }
    else
    {
        std::cout << "compute returned non-positive: " << n << "\n";
    }

    // 4. Ternary short form
    int v = 4;
    std::cout << "v is " << ((v % 2 == 0) ? "even\n" : "odd\n");

    // 5. Safe pointer check using short-circuit
    std::string *sp = nullptr;
    if (sp != nullptr && !sp->empty())
    {
        std::cout << "string non-empty\n";
    }
    else
    {
        std::cout << "null or empty\n";
    }

    // 6. Floating-point comparison
    double a = 0.1 + 0.2;
    double b = 0.3;
    if (std::fabs(a - b) < 1e-12)
    {
        std::cout << "a and b approximately equal\n";
    }
    else
    {
        std::cout << "a and b not equal\n";
    }

    // 9-20->teenager,19-30->young,29-60->adult,59-100->old
    // incorrect age please enter value between 0-100
    int age = 100;
    if (age > 0 && age < 10)
    {
        std::cout << "You are kid.\n";
    }
    else if (age > 9 && age < 20)
    {
        std::cout << "You are a teenager.\n";
    }
    else if (age > 19 && age < 30)
    {
        std::cout << "You are young.\n";
    }
    else if (age > 29 && age < 60)
    {
        std::cout << "You are an adult.\n";
    }
    else if (age > 59 && age < 100)
    {
        std::cout << "You are an old.\n";
    }
    else
    {
        std::cout << "Incorrect age. Age must be in range of 0-99";
    }

    return 0;
}
