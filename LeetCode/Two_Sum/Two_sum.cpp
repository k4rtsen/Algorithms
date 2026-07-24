#include <iostream>
#include <vector>
#include <unordered_map>
#include <cassert>

using std::vector,
    std::unordered_map,
    std::ostream,
    std::cout;

template <class T>
ostream &operator<<(ostream &s, const vector<T> &v)
{
    for (auto &val : v)
        s << val << " ";
    return s;
}

// time: O(N)
// space: O(N)
vector<int> twoSum(const vector<int> &nums, int target)
{
    // Собираем словарь, где ключи - это элементы массива, а значения - индексы
    unordered_map<int, int> map;
    for (size_t i = 0; i < nums.size(); ++i)
    {
        map[nums[i]] = i;
    }

    // Проходим по всему массиву и выбираем потениальным решением каждый элемент
    for (int i = 0; i < (int)nums.size(); ++i)
    {
        // Если nums[i] является решением, то в словаре должен находиться элемент с ключом target - nums[i]
        // num[i] + x = target => x = target - num[i]
        int subtrahend = target - nums[i];
        // Если найден такой ключ и его значение не равно индексу элемента, т.к. нельзя использовать один и тот же элемент дважды
        if (map.contains(subtrahend) && map[subtrahend] != i)
        {
            return {i, map[subtrahend]};
        }
    }

    return {};
}

// Вспомогательная функция для проверки результатов
void runTest(int testId, const vector<int> &nums, int target, vector<int> expected)
{
    vector<int> result = twoSum(nums, target);
    
    sort(result.begin(), result.end());
    sort(expected.begin(), expected.end());

    // assert проверяет условие: если оно ложно, программа завершится с ошибкой
    assert(result == expected);

    std::cout << "Тест " << testId << " УСПЕШНО пройден!\n";
}

int main()
{
    runTest(1, {2, 7, 11, 15}, 9, {0, 1});
    runTest(2, {3, 2, 4}, 6, {1, 2});
    runTest(3, {3, 3}, 6, {0, 1});
    runTest(4, {-1, -3, 4, 2}, -1, {1, 3});
    runTest(5, {100000, -100000, 5, 3}, 0, {0, 1});

    return 0;
}
