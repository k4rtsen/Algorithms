#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_map>

using std::cout,
    std::string,
    std::sort,
    std::unordered_map;

// time: O(NlogN)
// space: O(1)
bool isAnagram_v1(string s, string t)
{
    if (s.size() != t.size())
        return false;

    sort(s.begin(), s.end());
    sort(t.begin(), t.end());

    return s == t;
}

// time: O(N)
// space: O(1) - map couldn't be more 26 elements
bool isAnagram_v2(string s, string t)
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

int main()
{
    cout << isAnagram_v2("anagram", "nagaram");
    cout << isAnagram_v2("rat", "cat");

    return 0;
}
