#include <iostream>
#include <vector>
#include <cassert>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <random>

using std::cout,
    std::vector,
    std::sort,
    std::unordered_map,
    std::unordered_set,
    std::random_device,
    std::default_random_engine,
    std::uniform_int_distribution;

// time: O(NlogN)
// space: O(1)
// this func sorts the nums
bool containsDuplicate_v1(vector<int> &nums)
{
    // O(NlogN)
    sort(nums.begin(), nums.end());
    // O(N)
    for (size_t i = 1; i < nums.size(); ++i)
    {
        if (nums[i - 1] == nums[i])
            return true;
    }
    return false;
}

// time: O(N)
// space: O(N)
bool containsDuplicate_v2(const vector<int> &nums)
{
    unordered_set<int> seen;
    for (int val : nums)
    {
        if (seen.contains(val))
            return true;

        seen.insert(val);
    }

    return false;
}

// in range [begin, end]
int randInt(int begin = 0, int end = 1)
{
    static random_device r;
    static default_random_engine el(r());
    uniform_int_distribution<int> rangeN(begin, end);
    return rangeN(el);
}

void fillVector(vector<int> &vec, int min_el, int max_el)
{
    for (size_t i = 0; i < vec.size(); ++i)
    {
        vec[i] = randInt(min_el, max_el);
    }
}

void runRandomTests(int testsCount, int maxVectorSize)
{
    constexpr int MIN = -10000, MAX = 10000;
    for (int i = 0; i < testsCount; ++i)
    {
        vector<int> test(randInt(0, maxVectorSize), 0);
        fillVector(test, MIN, MAX);

        assert(containsDuplicate_v1(test) == containsDuplicate_v2(test));
    }
    cout << "All tests successfully passed!!!\n";
}

int main()
{
    constexpr int N{10000}, SIZE{100};
    runRandomTests(N, SIZE);

    return 0;
}
