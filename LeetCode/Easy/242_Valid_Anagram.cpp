#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <random>
#include <cassert>

using std::cout,
    std::string,
    std::sort,
    std::unordered_map,
    std::random_device,
    std::mt19937,
    std::uniform_int_distribution;

static random_device rd;
static mt19937 gen(rd());

// time: O(NlogN)
// space: O(N)
bool isAnagram_v1(string s, string t)
{
    if (s.size() != t.size())
        return false;

    sort(s.begin(), s.end());
    sort(t.begin(), t.end());

    return s == t;
}

// time: O(N)
// space: O(1)
bool isAnagram_v2(const string &s, const string &t)
{
    if (s.size() != t.size())
        return false;

    unordered_map<char, int> letters;
    for (char letter : s)
    {
        letters[letter]++;
    }
    for (char letter : t)
    {
        letters[letter]--;
    }
    for (const auto &[key, val] : letters)
    {
        if (val != 0)
            return false;
    }
    return true;
}

// time: O(N)
// space: O(1), since the size of the array is fixed and independent of N (26 elements)
bool isAnagram_v3(const string &s, const string &t)
{
    // Anagrams must be of the same length.
    if (s.size() != t.size())
        return false;

    constexpr short ALPHABET_SIZE = 26;
    // Calculating the difference in letter frequencies (s increases the counter, t decreases)
    int diff[ALPHABET_SIZE] = {0};
    for (int i = 0; i < (int)s.size(); ++i)
    {
        ++diff[s[i] - 'a'];
        --diff[t[i] - 'a'];
    }
    // If at least one element is not equal to 0, the strings are not anagrams
    for (int count : diff)
    {
        if (count != 0)
            return false;
    }
    return true;
}

string generate_random_str(int str_len)
{
    const string characters{"abcdefghijklmnopqrstuvwxyz"};
    uniform_int_distribution<> range(0, (int)characters.size() - 1);
    string result{};
    result.reserve(str_len);

    for (int i = 0; i < str_len; i++)
    {
        result += characters[range(gen)];
    }
    return result;
}

// in range [begin, end]
int randInt(int begin = 0, int end = 1)
{
    uniform_int_distribution<int> range(begin, end);
    return range(gen);
}

void runTest(const int times)
{
    for (int i = 0; i < times; i++)
    {
        constexpr int STR_MAX_LEN{20};
        int str_size = randInt(2, STR_MAX_LEN);
        string s = generate_random_str(str_size);
        string t = generate_random_str(str_size);

        bool res1{isAnagram_v1(s, t)};
        bool res2{isAnagram_v2(s, t)};
        bool res3{isAnagram_v3(s, t)};

        assert(res1 == res3);
        assert(res2 == res3);

        if (res3)
            cout << "Test " << i + 1 << ".\t s: " << s << " | t: " << t << "\n";
    }
    cout << "All tests successfully passed!!!\n";
}

int main()
{
    constexpr int TIMES{10000};
    runTest(TIMES);

    return 0;
}
