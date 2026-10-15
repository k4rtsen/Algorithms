/**
 * TASK: Дана последовательность чисел длиной N
 * REQUEST: Необходимо найти количество отрезков с нулевой суммой
 */

#include <iostream>
#include <vector>
#include <unordered_map>
#include <random>
#include <climits>
#include <cassert>
using std::cout,
    std::cin,
    std::vector,
    std::unordered_map,
    std::random_device,
    std::default_random_engine,
    std::uniform_int_distribution;

// time: O(N^2)
int count_zeroes_sum_ranges(const vector<int> &nums)
{
    int countranges{0};
    for (int l = 0; l < (int)nums.size(); ++l)
    {
        long long sum{0};
        for (int r = l; r < (int)nums.size(); ++r)
        {
            sum += nums[r];
            if (sum == 0)
                ++countranges;
        }
    }
    return countranges;
}

unordered_map<long long, int> create_prefix_map(const vector<int> &nums)
{
    unordered_map<long long, int> prefixes{{0, 1}};
    long long sum{0};
    for (auto val : nums)
    {
        sum += val;
        if (!prefixes.count(sum))
            prefixes[sum] = 0;
        ++prefixes[sum];
    }
    return prefixes;
}

// time: O(N)
long long count_zeroes_sum_ranges_v2(const unordered_map<long long, int> &nums)
{
    long long res{0};
    for (const auto &[key, val] : nums)
        res += (long long)val * (val - 1) / 2;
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
    int test_cnt{0};
    cout << "Enter the count of tests: ";
    cin >> test_cnt;

    for (int i = 0; i < test_cnt; i++)
    {
        const int SIZE = randInt(0, 100);
        vector<int> arr = create_random_vector(SIZE, -10, 10);
        unordered_map<long long, int> map = create_prefix_map(arr);
        int res1 = count_zeroes_sum_ranges(arr);
        long long res2 = count_zeroes_sum_ranges_v2(map);

        cout << "Test #" << i + 1 << ": [ ";
        for (auto val : arr)
            cout << val << ' ';
        cout << " ]\n";
        for (const auto &[key, val] : map)
            cout << key << " : " << val << '\n';
        cout << "Answer: " << res1 << '\n';

        assert(res1 == res2);
    }
    return 0;
}
