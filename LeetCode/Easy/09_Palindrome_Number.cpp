#include <iostream>
#include <cmath>
#include <random>
#include <cassert>
#include <limits>

using std::cout,
    std::random_device,
    std::default_random_engine,
    std::mt19937,
    std::uniform_int_distribution;

// time: O(log10 N) — one pass to count the digits + up to d/2 iterations of the reversal
// space: O(1)
bool isPalindrome_v1(unsigned x)
{
    if (x > 0 && x % 10 == 0)
        return false;

    short digits{0};
    unsigned x_copy{x};
    // figure out the count of digits
    while (x_copy > 0)
    {
        x_copy /= 10;
        ++digits;
    }

    unsigned reverse_x{0};
    // we delete the last digit in the original number and add it to the end of the other one
    for (int i = 0; i < digits / 2; ++i)
    {
        reverse_x = reverse_x * 10 + x % 10;
        x /= 10;
    }
    if (digits & 1)
        x /= 10;

    return x == reverse_x;
}

// time: O(log10 N) — one pass, without first counting the numbers
// space: O(1)
bool isPalindrome_v2(unsigned x)
{
    if (x > 0 && x % 10 == 0)
        return false;

    unsigned r_x{0};
    while (x > r_x)
    {
        r_x = r_x * 10 + x % 10;
        x /= 10;
    }
    return (x == r_x) || (x == r_x / 10);
}

unsigned randint(unsigned begin = 0, unsigned end = UINT_MAX)
{
    static random_device rd;
    static default_random_engine engine(rd());
    uniform_int_distribution<unsigned> range(begin, end);
    return range(engine);
}

void runTests(const long long times)
{
    for (long long i = 0; i < times; i++)
    {
        unsigned test_number{randint()};
        bool res1{isPalindrome_v1(test_number)};
        bool res2{isPalindrome_v2(test_number)};

        assert(res1 == res2);
        if (res1)
            cout << "Test " << i + 1 << ": " << test_number << "\n";
    }
    cout << "All tests successfully passed!!!\n";
}

int main()
{
    constexpr long long TIMES{100000};
    runTests(TIMES);

    return 0;
}
