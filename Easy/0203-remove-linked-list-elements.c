/* 203. Remove Linked List Elements
 * Approach: Dummy head and pointer rewiring
 */

#include <stddef.h>

/* LeetCode supplies struct ListNode. For standalone compilation: */
#ifdef LOCAL_BUILD
struct ListNode {
    int val;
    struct ListNode* next;
};
#endif

struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode dummy = {.next = head};
    struct ListNode* previous = &dummy;
    while (previous->next != NULL) {
        struct ListNode* current = previous->next;
        if (current->val == val) {
            previous->next = current->next;
        } else {
            previous = current;
        }
    }
    return dummy.next;
}
