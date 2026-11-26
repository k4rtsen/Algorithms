/**
 * TASK: Дана строка. Нужно вывести гистограмму частот встречающихся символов
 */

#include <iostream>
#include <string>
#include <map>
using std::cout,
    std::cin,
    std::string,
    std::map;

void letter_frequency_histogram(string s)
{
    map<char, int> result;
    int max = {0};
    for (char ch : s)
    {
        ++result[ch];
        if (max < result[ch])
            max = result[ch];
    }

    for (int i = max; i > 0; --i)
    {
        for (auto [key, val] : result)
            if (val >= i)
                cout << '#';
            else
                cout << ' ';
        cout << '\n';
    }
    for (auto [key, val] : result)
        cout << key;
    cout << '\n';
}

int main()
{
    string s;
    cout << "Enter the word: ";
    getline(cin, s);
    letter_frequency_histogram(s);

    return 0;
}
