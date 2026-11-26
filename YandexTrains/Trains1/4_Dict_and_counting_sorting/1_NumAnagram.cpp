/**
 * TASK: Дано 2 числа x и y без ведущих нолей. Необходимо проверить, можно ли получить первое из второго перестановкой цифр
 */

#include <iostream>
#include <random>
#include <climits>
using std::cout,
    std::random_device,
    std::default_random_engine,
    std::uniform_int_distribution;

// time: O(d) - d = log10(x)
// space: O(1)
// x, y > 0
bool is_anagram(int x, int y)
{
    constexpr short DIGITS = 10; // количество цифр, при изменении системы счисленияс, меняется и digits
    int arr[DIGITS] = {};        // каждый элемент массива отвечает за количесво цифр в числе
    // для x увеличиваем количество
    while (x > 0)
    {
        ++arr[x % 10];
        x /= 10;
    }
    // для y уменьшаем
    while (y > 0)
    {
        --arr[y % 10];
        y /= 10;
    }

    for (int i = 0; i < DIGITS; i++)
    {
        // если встретился хотя бы одно не нулевое, то нельзя из x получить y перестановкой цифр
        if (arr[i] != 0)
            return false;
    }
    return true;
}

// in range [begin, end]
int randInt(int begin = 0, int end = 1)
{
    static random_device r;
    static default_random_engine el(r());
    uniform_int_distribution<int> rangeN(begin, end);
    return rangeN(el);
}

int main()
{
    constexpr int N = 10000;
    for (int i = 0; i < N; i++)
    {
        const int x = randInt(0, N), y = randInt(0, N);
        if (is_anagram(x, y))
            cout << x << " | " << y << '\n';
    }
    return 0;
}
