#include <iostream>
#include <utility>
#include <vector>
#include <unordered_map>
using std::cout,
    std::cin,
    std::pair,
    std::vector,
    std::unordered_map;

int count_beating_rooks(const vector<pair<int, int>> &coordinates)
{
    unordered_map<int, int> horizontal_rooks, vertical_rooks;
    for (const auto &pairs : coordinates)
    {
        ++horizontal_rooks[pairs.first];
        ++vertical_rooks[pairs.second];
    }

    int all_pairs = 0;
    for (const auto &[key, value] : horizontal_rooks)
    {
        all_pairs += value - 1;
    }
    for (const auto &[key, value] : vertical_rooks)
    {
        all_pairs += value - 1;
    }
    return all_pairs;
}

int main()
{
    vector<pair<int, int>> coord = {{1, 1}, {1, 3}, {3, 2}, {3, 3}, {4, 4}, {5, 8}};
    cout << count_beating_rooks(coord) << '\n';

    return 0;
}
