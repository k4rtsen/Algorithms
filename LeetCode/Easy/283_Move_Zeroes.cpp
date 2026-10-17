/**
 * TASK: Given an integer array nums, move all 0's to the end of it
 * while maintaining the relative order of the non-zero elements.
 * NOTE: that you must do this in-place without making a copy of the array.
 *
 * THEME: Two pointers
 */

#include <iostream>
#include <vector>
#include <algorithm>
using std::cout,
    std::swap,
    std::vector;

// time: O(N)
// space: O(1)
void moveZeroes(vector<int> &nums)
{
    for (int r = 0, l = 0; r < int(nums.size()); ++r)
    {
        if (nums[r] != 0)
        {
            swap(nums[l], nums[r]);
            l++;
        }
    }
}

int main()
{
    vector<int> arr = {0, 1, 0, 2, 3, 4};
    moveZeroes(arr);
    for (auto val : arr)
        cout << val << " ";
    cout << '\n';

    return 0;
}
