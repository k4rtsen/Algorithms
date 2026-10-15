/**
 * TASK: Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k.
 * NOTE: A subarray is a contiguous non-empty sequence of elements within an array.
 * COND: |prefix| ≤ 2·10⁷
 * THEME: Prefix sum + Hash map
 */

#include <iostream>
#include <vector>
#include <unordered_map>
#include <random>
#include <climits>
#include <cassert>
using std::cout,
    std::vector,
    std::unordered_map,
    std::random_device,
    std::default_random_engine,
    std::uniform_int_distribution;

// Brute Force
// time: O(N^2)
// space: O(1)
int subarraySum_BF(const vector<int> &nums, int k)
{
    int res = {0};
    for (int i = 0; i < int(nums.size()); ++i)
    {
        int sum = {0};
        for (int j = i; j < int(nums.size()); ++j)
        {
            sum += nums[j];
            if (sum == k)
                ++res;
        }
    }
    return res;
}

// time: O(N)
// space: O(N)
int subarraySum_hash(const vector<int> &nums, int k)
{
    int prefix = {0}, res = {0};
    unordered_map<int, int> prefixes_cnt = {{0, 1}};
    for (auto val : nums)
    {
        prefix += val;
        if (prefixes_cnt.contains(prefix - k))
            res += prefixes_cnt[prefix - k];
        ++prefixes_cnt[prefix]; // if key with prefix doesnt exist it create element prefix - 0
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
    constexpr int N = 10;
    constexpr int MIN_K = -5;
    constexpr int MAX_K = 5;
    constexpr int MIN_VEC_ELEM = -10;
    constexpr int MAX_VEC_ELEM = 10;
    for (int i = 0; i < N; ++i)
    {
        const int MAX_VECTOR_SIZE = randInt(1, 20   );
        int k = {randInt(MIN_K, MAX_K)};
        vector<int> arr = create_random_vector(MAX_VECTOR_SIZE, MIN_VEC_ELEM, MAX_VEC_ELEM);
        cout << "Test #" << i + 1 << ": arr=[ ";
        for (auto val : arr)
            cout << val << ", ";
        cout << "]\nk = " << k << '\n';
        int ans1 = subarraySum_BF(arr, k);
        int ans2 = subarraySum_hash(arr, k);
        assert(ans1 == ans2);
        cout << "Answer: " << ans1 << '\n';
    }

    cout << "All tests successfully passed!!!\n";

    return 0;
}
