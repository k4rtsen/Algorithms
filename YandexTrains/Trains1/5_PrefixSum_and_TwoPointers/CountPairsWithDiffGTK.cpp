/**
 * TASK: Дана отсортированная посл. чисел длиной N и число K.
 * REQUEST: Найти кол-во пар чисел A, B, таких, что B - A > K
 */
#include <iostream>
#include <vector>
using std::cout,
    std::vector;

// time: O(N^2)
int cnt_pairs_with_diff_gtk(const vector<int> &sorted_arr, int k)
{
    int cnt = {0};
    for (int i = 0; i < int(sorted_arr.size()); ++i)
    {
        for (int j = i; j < int(sorted_arr.size()); ++j)
        {
            if (sorted_arr[j] - sorted_arr[i] > k)
                ++cnt;
        }
    }
    return cnt;
}

// time: O(N)
int cnt_pairs_with_diff_gtk_v2(const vector<int> &sorted_arr, int k)
{
    if (k < 0)
        return -1;
    int cnt = {0};
    int r_index = {0};
    for (int i = 0; i < int(sorted_arr.size()); ++i)
    {
        while (r_index < int(sorted_arr.size()) && sorted_arr[r_index] - sorted_arr[i] <= k)
            ++r_index;
        cnt += sorted_arr.size() - r_index;
    }
    return cnt;
}

int main()
{
    constexpr int K = 4;
    vector<int> arr{1, 3, 5, 7, 8};
    cout << cnt_pairs_with_diff_gtk_v2(arr, K) << '\n';

    return 0;
}
