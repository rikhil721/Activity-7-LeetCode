#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode *prev = NULL, *curr = head, *next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

int main() {
    struct ListNode n3 = {3, NULL}, n2 = {2, &n3}, n1 = {1, &n2};
    struct ListNode* rev = reverseList(&n1);
    
    printf("Test 1: %d -> %d -> %d\n", rev->val, rev->next->val, rev->next->next->val);

    printf("Test 2: %s\n", reverseList(NULL) == NULL ? "NULL" : "Not NULL");
    return 0;
}