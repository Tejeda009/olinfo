#include <bits/stdc++.h>
using namespace std;

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        if (head == nullptr) [[unlikely]] return false;
        if (head->next == nullptr) [[unlikely]] return false;

        unordered_set<ListNode*> nums;

        while (head != nullptr) {
            if (nums.contains(head)) return true;
            else {
                nums.insert(head);
                head = head->next;
            }
        }

        return false;
    }
};

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};