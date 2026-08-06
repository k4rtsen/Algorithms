import random


def isPalindrome_v1(x: int) -> bool:
    return str(x) == str(x)[::-1]


def isPalindrome_v2(x: int) -> bool:
    if x > 0 and x % 10 == 0:
        return False
    r_x = 0
    while x > r_x:
        r_x = r_x * 10 + x % 10
        x //= 10
    return x == r_x or x == r_x // 10


def run_tests(times: int):
    for i in range(times):
        test_num = random.randint(0, 4294967295)
        res1 = isPalindrome_v1(test_num)
        res2 = isPalindrome_v2(test_num)
        assert res1 == res2
        if res1:
            print(f"Test #{i + 1}: {test_num}")
    print("All tests successfully passed!!!")


TIMES: int = 1000000
run_tests(TIMES)
