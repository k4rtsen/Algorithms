#include <iostream>
#include <vector>
#include <cassert>
using std::cout, std::vector;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// time: O(n)
// space: O(1)
ListNode *reverseList(ListNode *head)
{
    ListNode *curr = head;    // еще не обработанная часть списка
    ListNode *prev = nullptr; // начало развернутого списка
    ListNode *next;
    while (curr)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

ListNode *getList(const vector<int> &arr)
{
    if (arr.empty())
        return nullptr;
    ListNode *head = new ListNode(arr[0]);
    ListNode *curr = head;
    for (size_t i = 1; i < arr.size(); ++i)
    {
        curr->next = new ListNode(arr[i]);
        curr = curr->next;
    }
    return head;
}

vector<int> getVector(const ListNode *head)
{
    vector<int> arr;
    for (; head; head = head->next)
    {
        arr.push_back(head->val);
    }
    return arr;
}

void freeList(ListNode *head)
{
    while (head)
    {
        ListNode *temp = head;
        head = head->next;
        delete temp;
    }
}

bool runTest(const vector<int> &arr)
{
    ListNode *head = getList(arr);
    head = reverseList(head);
    ListNode *curr = head;
    bool result = true;
    for (int i = arr.size() - 1; i >= 0; --i)
    {
        if (arr[i] != curr->val)
        {
            result = false;
            break;
        }
        curr = curr->next;
    }
    freeList(head);
    return result;
}

int main()
{
    vector<int> arr = {};
    vector<int> arr1 = {0};
    vector<int> arr2 = {1, 2, 3, 4, 5, 6, 7, 8, 9};

    assert(runTest(arr));
    assert(runTest(arr1));
    assert(runTest(arr2));
    cout << "All tests successfully passed!!!\n";

    return 0;
}
