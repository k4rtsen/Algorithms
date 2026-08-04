import random
import time

import tabulate


# time: O(NlogN)
# space: O(1)
def contains_duplicate_v1(nums: list[int]) -> bool:
    sorted_nums = sorted(nums)
    for i in range(len(sorted_nums) - 1):
        if sorted_nums[i] == sorted_nums[i + 1]:
            return True
    return False


# time: O(N)
# space: O(N)
def contains_duplicate_v2(nums: list[int]) -> bool:
    seen = set()
    for val in nums:
        if val in seen:
            return True
        seen.add(val)
    return False


# time: O(N) - without early return, worse v2
# space: O(N)
def contains_duplicate_v3(nums: list[int]) -> bool:
    return len(nums) != len(set(nums))


def run_tests(test_count: int, list_size: int, min_el: int, max_el: int):
    data = []
    for i in range(test_count):
        test = [
            random.randint(min_el, max_el) for _ in range(random.randint(0, list_size))
        ]

        start_time = time.perf_counter()
        v1 = contains_duplicate_v1(test)
        end_time = time.perf_counter()
        timer1 = end_time - start_time

        start_time = time.perf_counter()
        v2 = contains_duplicate_v2(test)
        end_time = time.perf_counter()
        timer2 = end_time - start_time

        start_time = time.perf_counter()
        v3 = contains_duplicate_v3(test)
        end_time = time.perf_counter()
        timer3 = end_time - start_time

        assert v1 == v2 == v3
        data.append([len(test), timer1, timer2, timer3])

    headers = ["Len", "v1", "v2", "fast"]
    print("All tests successfully passed!!!")
    print(tabulate.tabulate(data, headers=headers, tablefmt="grid"))


N = 100
SIZE = 100000
MIN = -100000
MAX = 100000
run_tests(N, SIZE, MIN, MAX)
