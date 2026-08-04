#include <iostream>
#include <string>
#include <algorithm>

using std::cout,
    std::string,
    std::sort;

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

int main()
{
    cout << isAnagram_v1("anagram", "nagaram");
    cout << isAnagram_v1("rat", "cat");

    return 0;
}
