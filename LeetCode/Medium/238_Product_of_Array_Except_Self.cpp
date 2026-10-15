/**
 * TASK: Given an integer array nums, return an array answer such
 * that answer[i] is equal to the product of all the elements of nums except nums[i].
 */

#include <iostream>
#include <vector>
using std::cout,
    std::vector;

// time: O(N)
// space: O(N) - without result vector
vector<int> productExceptSelf(vector<int> &nums)
{
    int n = nums.size();
    vector<int> prefix(n + 1, 1), suffix(n + 1, 1);
    for (int i = 1; i < n + 1; ++i)
    {
        prefix[i] = prefix[i - 1] * nums[i - 1];
        suffix[i] = suffix[i - 1] * nums[n - i];
    }

    vector<int> res(n);
    for (int i = 0; i < n; ++i)
    {
        res[i] = prefix[i] * suffix[n - i - 1];
    }

    return res;
}

// not correct yet
// vector<int> productExceptSelf_v2(vector<int> &nums)
// {
//     int n = nums.size();
//     int product = {1};
//     for (int val : nums)
//     {
//         product *= val;
//     }
//     vector<int> res(n, product);
//     for (int i = 0; i < n; ++i)
//     {
//         if (nums[i] != 0)
//             res[i] = product / nums[i];
//     }
//     return res;
// }

int main()
{
    vector<int> arr = {-1, 1, 0, -3, 3};
    for (auto val : productExceptSelf(arr))
        cout << val << ' ';
    cout << '\n';

    return 0;
}
