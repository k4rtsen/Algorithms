/**
 * TASK: You are given an array prices where prices[i] is the price of a
 * given stock on the ith day.
 * You want to maximize your profit by choosing a single day to buy
 * one stock and choosing a different day in the future to sell that stock.
 * NOTE: Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return 0.
 * THEME: Two pointer
 */

#include <iostream>
#include <vector>
using std::cout,
    std::vector;

// time: O(N)
// space: O(1)
int maxProfit(vector<int> &prices)
{
    int profit = {0};
    for (int r = 0, l = 0; r < int(prices.size()); ++r)
    {
        if (prices[r] - prices[l] > profit)
            profit = prices[r] - prices[l];
        if (prices[r] < prices[l])
            l = r;
    }
    return profit;
}

int main()
{
    vector<int> arr = {7, 6, 4, 3, 1};
    cout << maxProfit(arr) << '\n';

    return 0;
}
