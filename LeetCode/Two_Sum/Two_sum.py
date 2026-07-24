def twoSum(nums: list[int], target: int) -> list[int]:
    hash: dict = {}
    for i, num in enumerate(nums):
        diff = target - num
        if diff in hash:
            return [hash[diff], i]
        hash[nums[i]] = i
    return []


# Тест 1: Базовый пример
assert twoSum([2, 7, 11, 15], 9) == [0, 1]

# Тест 2: Элементы не отсортированы и есть отрицательные числа
assert twoSum([3, 2, 4], 6) == [1, 2]
assert twoSum([-3, 4, 3, 90], 0) == [0, 2]

# Тест 3: Одинаковые числа (дубликаты)
assert twoSum([3, 3], 6) == [0, 1]

print("Тесты успешно пройдены!")
