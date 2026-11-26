/**
 * TASK: Given an array of strings strs, group the anagrams together. You can return the answer in any order.
 * INPUT: strs = ["eat","tea","tan","ate","nat","bat"]
 * OUTPUT: [["bat"],["nat","tan"],["ate","eat","tea"]]
 * THEME: Hash Table
 */

#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <unordered_map>

using std::cout,
    std::string,
    std::sort,
    std::vector,
    std::unordered_map;

// time: O(N)
// space: O(1), since the size of the array is fixed and independent of N (26 elements)
bool isAnagram(const string &s, const string &t)
{
    // Anagrams must be of the same length.
    if (s.size() != t.size())
        return false;

    constexpr short ALPHABET_SIZE = 26; // we only consider lowercase English letters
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

// N = strs size
// L - max word length in strs
// time: O(N^2 * L)
// space: O(N * L)
vector<vector<string>> group_anagrams_v1(const vector<string> &strs)
{
    vector<vector<string>> group_of_anagrams; // space: O(N)
    for (const auto &str : strs)              // time: O(N)
    {
        bool seen_anagram = false;
        for (auto &group : group_of_anagrams) // time: O(N)
        {
            if (isAnagram(group[0], str)) // time: O(L)
            {
                group.push_back(str);
                seen_anagram = true;
                break;
            }
        }
        if (!seen_anagram || group_of_anagrams.empty())
            group_of_anagrams.push_back({str});
    }
    return group_of_anagrams;
}

// N = strs size
// L - word length
// time: O(N)*O(LlogL) + O(N) => O(N*LlogL)
// space: O(N*L)
vector<vector<string>> group_anagrams_v2(const vector<string> &strs)
{
    unordered_map<string, vector<string>> anagrams_map; // space: O(N)
    for (const string &str : strs)                      // time: O(N)
    {
        string s = str;
        sort(s.begin(), s.end());                       // time: O(LlogL)
        anagrams_map[s].push_back(str);
    }

    vector<vector<string>> result;
    result.reserve(anagrams_map.size());                // space: O(N)
    for (const auto &[key, group] : anagrams_map)       // time: O(N)
    {
        result.push_back(group);
    }
    return result;
}

int main()
{
    vector<string> strs{"eat", "tea", "tan", "ate", "nat", "bat"};
    vector<vector<string>> result = group_anagrams_v2(strs);
    cout << "{\n";
    for (const vector<string> &group : result)
    {
        cout << "\t{ ";
        for (const string &str : group)
        {
            cout << str << " ";
        }
        cout << "}\n";
    }
    cout << "}\n";
    return 0;
}
