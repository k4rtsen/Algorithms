import random
import string
from collections import Counter


# time: O(NlogN)
# space: O(N)
# sort and compare
def isAnagram_v1(s: str, t: str) -> bool:
    return sorted(s) == sorted(t)


# time: O(N)
# space: O(1)
# count in dict
def isAnagram_v2(s: str, t: str) -> bool:
    if len(s) != len(t):
        return False
    diff = {}
    for ch in s:
        diff[ch] = diff.get(ch, 0) + 1
    for ch in t:
        diff[ch] = diff.get(ch, 0) - 1
    for val in diff.values():
        if val != 0:
            return False
    return True


# time: O(N)
# space: O(1)
# count in list
def isAnagram_v3(s: str, t: str) -> bool:
    if len(s) != len(t):
        return False
    ALPHABET_SIZE = 26
    diff = [0] * ALPHABET_SIZE
    for i in range(len(s)):
        diff[ord(s[i]) - ord("a")] += 1
        diff[ord(t[i]) - ord("a")] -= 1
    for val in diff:
        if val != 0:
            return False
    return True


# time: O(N)
# space: O(1)
# using built-in Counter to create dict
def isAnagram_v4(s: str, t: str) -> bool:
    return Counter(s) == Counter(t)


def run_tests(times: int):
    for i in range(times):
        MAX_STR_LEN = 20
        str_size = random.randint(2, MAX_STR_LEN)
        s = "".join(random.choices(string.ascii_lowercase, k=str_size))
        t = "".join(random.choices(string.ascii_lowercase, k=str_size))
        res1 = isAnagram_v1(s, t)
        res2 = isAnagram_v2(s, t)
        res3 = isAnagram_v3(s, t)
        res4 = isAnagram_v4(s, t)

        assert res1 == res2
        assert res2 == res3
        assert res3 == res4

        if res4:
            print(f"Test {i + 1}: {s} | {t}")
    print("All tests successfully passed!!!")


run_tests(100000)
