/**
 * TASK: Given an integer array nums, find the subarray with the largest sum, and return its sum.
 *
 */

#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <random>
#include <climits>
#include <cassert>
using std::cout,
    std::max,
    std::vector,
    std::unordered_map,
    std::random_device,
    std::default_random_engine,
    std::uniform_int_distribution;

// Brute Force
// time: O(N^2)
// space: O(1)
int maxSubArray_BF(const vector<int> &nums)
{
    long long max_sum = {INT_MIN};
    for (int i = 0; i < (int)nums.size(); ++i)
    {
        long long sum = {0};
        for (int j = i; j < (int)nums.size(); ++j)
        {
            sum += nums[j];
            if (sum > max_sum)
                max_sum = sum;
        }
    }
    return max_sum;
}

// time: O(N)
// space: O(1)
int maxSubArray_prefix(const vector<int> &nums)
{
    int max_end = {0}, res = {INT_MIN};
    for (int val : nums)
    {
        max_end = max(val, max_end + val);
        res = max(max_end, res);
    }
    return res;
}

// in range [begin, end]
int randInt(int begin = 0, int end = 1)
{
    static random_device r;
    static default_random_engine el(r());
    uniform_int_distribution<int> rangeN(begin, end);
    return rangeN(el);
}

vector<int> create_random_vector(int size, int min_num = INT_MIN, int max_num = INT_MAX)
{
    vector<int> res(size, 0);
    for (int &val : res)
        val = randInt(min_num, max_num);
    return res;
}

int main()
{
    constexpr int N = 10000;
    constexpr int MIN_VEC_ELEM = -10;
    constexpr int MAX_VEC_ELEM = 10;
    for (int i = 0; i < N; ++i)
    {
        const int MAX_VECTOR_SIZE = randInt(1, 100);
        vector<int> arr = create_random_vector(MAX_VECTOR_SIZE, MIN_VEC_ELEM, MAX_VEC_ELEM);
        cout << "Test #" << i + 1 << ": arr=[ ";
        for (auto val : arr)
            cout << val << ", ";
        cout << "]\n";
        int ans1 = maxSubArray_BF(arr);
        int ans2 = maxSubArray_prefix(arr);
        assert(ans1 == ans2);
        cout << "Answer: " << ans1 << '\n';
    }

    cout << "All tests successfully passed!!!\n";

    return 0;
}
