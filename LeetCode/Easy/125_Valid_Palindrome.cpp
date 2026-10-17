/**
 * TASK: A phrase is a palindrome if, after converting all
 * uppercase letters into lowercase letters and removing
 * all non-alphanumeric characters, it reads the same
 * forward and backward. Alphanumeric characters include
 * letters and numbers.
 *
 * EX: Input: s = "A man, a plan, a canal: Panama"
 * Output: true
 * Explanation: "amanaplanacanalpanama" is a palindrome.
 * EX: Input: s = "race a car"
 * Output: false
 * Explanation: "raceacar" is not a palindrome.
 * EX: Input: s = " "
 * Output: true
 * Explanation: s is an empty string "" after removing
 * non-alphanumeric characters.
 * Since an empty string reads the same forward and backward, it is a palindrome.
 */

#include <iostream>
#include <string>
#include <cctype>

using std::cout,
    std::tolower,
    std::isalnum,
    std::string;

// time: O(N)
// space: O(1)
bool isPalindrome(const string &s)
{
    int l = {0}, r = {int(s.size()) - 1};
    while (l < r)
    {
        if (!isalnum(s[l]))
            ++l;
        else if (!isalnum(s[r]))
            --r;
        else
        {
            if (tolower(s[l]) != tolower(s[r]))
                return false;
            ++l;
            --r;
        }
    }
    return true;
}

int main()
{
    string s = "A man, a plan, a canal: Panama";
    if (isPalindrome(s))
        cout << "Yes!\n";
    else
        cout << "No!\n";

    return 0;
}
