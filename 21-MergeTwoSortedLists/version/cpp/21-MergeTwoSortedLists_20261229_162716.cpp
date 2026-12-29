// Last updated: 12/29/2026, 4:27:16 PM
// this was hard and took me around an hour despite doing this twice already
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* head = nullptr;
        ListNode* prev = nullptr;
    while (list1 != nullptr && list2 != nullptr) {
        ListNode* curr;
        if (list1->val < list2->val) {
            curr = list1;
            list1 = list1->next;
        } else {
            curr = list2;
            list2 = list2->next;
        }

        if (prev == nullptr) head = curr;   // first node
        else prev->next = curr;
        prev = curr;
    }

    ListNode* rest = (list1 != nullptr) ? list1 : list2;
    if (prev == nullptr) return rest;       // loop never ran
    prev->next = rest;
    return head;}
};