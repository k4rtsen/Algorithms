/**
 * TASK: Given an integer array nums sorted in non-decreasing
 * order, remove the duplicates in-place such that each unique
 * element appears only once. The relative order of the
 * elements should be kept the same.
 * Consider the number of unique elements in nums to be k​​​​​​​​​​​​​​.
 * After removing duplicates, return the number of unique elements k.
 * The first k elements of nums should contain the unique numbers
 * in sorted order. The remaining elements beyond index k - 1 can be ignored.
 * 
 * THEME: Two pointers
 */

#include <iostream>
#include <vector>
#include <cassert>
using std::cout,
    std::vector;

// time: O(N)
// space: O(1)
int removeDuplicates(vector<int> &nums)
{
    int l = {0};
    for (int r = 0; r < int(nums.size()); ++r)
    {
        if (nums[l] != nums[r])
        {
            ++l;
            nums[l] = nums[r];
        }
    }
    return l + 1;
}

int main()
{
    vector<int> nums = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    vector<int> expectedNums = {0, 1, 2, 3, 4};

    int k = removeDuplicates(nums);

    assert(k == int(expectedNums.size()));
    for (int i = 0; i < k; i++)
    {
        assert(nums[i] == expectedNums[i]);
    }
    cout << "OK\n";

    return 0;
}
