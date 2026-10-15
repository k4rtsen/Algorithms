/**
 * TASK: Дана последовательность чисел длиной N и M запросов.
 * REQUEST: Сколько нулей на полуинтервале (l, r)
 */

#include <iostream>
#include <vector>
using std::cout, std::cin, std::vector;

// time: O(NM)
int countzeroes_slow(const vector<int> &nums, int l, int r)
{
    // При каждом запросе считаем на полуинтервале [l,r) количество нулей
    int cnt = 0;
    for (int i = l; i < r; ++i)
        if (nums[i] == 0)
            ++cnt;
    return cnt;
}

// time: O(N)
vector<int> makeprefixzeroes(const vector<int> &nums)
{
    vector<int> res(nums.size() + 1, 0);
    for (int i = 1; i < res.size(); ++i)
    {
        if (nums[i - 1] == 0)
            res[i] = res[i - 1] + 1;
        else
            res[i] = res[i - 1];
    }
    return res;
}

// time: O(M)
int countzeroes(const vector<int> &prefixzeroes, int l, int r)
{
    return prefixzeroes[r] - prefixzeroes[l];
}

int main()
{
    vector<int> nums = {0, 1, 1, 0, 0, 1, 0};
    vector<int> prefixzeroes = makeprefixzeroes(nums);

    int l{0}, r{0};
    while (cin >> l >> r)
    {
        cout << countzeroes(prefixzeroes, l, r) << '\n';
    }

    return 0;
}
