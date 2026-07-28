def two_sum(nums: list[int], target: int) -> list[int]:
    index_map: dict[int, int] = {}
    for i, num in enumerate(nums):
        diff = target - num
        if diff in index_map:
            return [index_map[diff], i]
        index_map[num] = i
    return []


# Тест 1: Базовый пример
assert two_sum([2, 7, 11, 15], 9) == [0, 1]

# Тест 2: Элементы не отсортированы и есть отрицательные числа
assert two_sum([3, 2, 4], 6) == [1, 2]
assert two_sum([-3, 4, 3, 90], 0) == [0, 2]

# Тест 3: Одинаковые числа (дубликаты)
assert two_sum([3, 3], 6) == [0, 1]

print("Тесты успешно пройдены!")
