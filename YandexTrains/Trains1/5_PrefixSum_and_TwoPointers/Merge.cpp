/**
 * TASK: Даны 2 отсортированные посл. чисел длиной N и M.
 * REQUEST: Необходимо слить их в одну отсортированную посл-ть
 */

#include <iostream>
#include <vector>
using std::cout,
    std::vector;

// time: O(N)
// space: O(1) and O(N) - for result vector
vector<int> merge(const vector<int> &first, const vector<int> &sec)
{
    vector<int> res(first.size() + sec.size(), 0);
    int f_size = {int(first.size())}, s_size = {int(sec.size())};
    int f{0}, s{0};
    for (int i = 0; i < int(res.size()); ++i)
    {
        if (f == f_size)
        {
            res[i] = sec[s];
            ++s;
        }
        else if (s == s_size)
        {
            res[i] = first[f];
            ++f;
        }
        else if (first[f] < sec[s])
        {
            res[i] = first[f];
            ++f;
        }
        else
        {
            res[i] = sec[s];
            ++s;
        }
    }
    return res;
}

int main()
{
    vector<int> arr1 = {1, 2};
    vector<int> arr2 = {0};

    for (auto val : merge(arr1, arr2))
    {
        cout << val << ' ';
    }
    cout << '\n';

    return 0;
}
