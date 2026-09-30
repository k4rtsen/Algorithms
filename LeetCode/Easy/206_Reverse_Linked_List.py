class ListNode:
    def __init__(self, val=0, next=None):
        self.val = val
        self.next = next


# time: O(n)
# space: O(1)
def reverseList(head: ListNode | None) -> ListNode | None:
    curr: ListNode = head
    prev = None
    while curr:
        temp = curr.next
        curr.next = prev
        prev = curr
        curr = temp
    return prev


def from_list_to_ll(arr: list | None) -> ListNode | None:
    if not arr:
        return None
    head = ListNode(arr[0])
    curr = head
    for val in arr[1:]:
        curr.next = ListNode(val)
        curr = curr.next
    return head


def from_ll_to_list(head: ListNode | None) -> list:
    arr = []
    while head:
        arr.append(head.val)
        head = head.next
    return arr


def run_test(arr: list) -> bool:
    head = from_list_to_ll(arr)
    head = reverseList(head)
    return arr == from_ll_to_list(head)[::-1]


assert run_test([])
assert run_test([123])
assert run_test([1, 2, 3, 4, 5, 6, 7, 8, 9])
print("All tests successfully passed!!!")
