/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) 
{
    struct ListNode* head = NULL;
    struct ListNode* next = NULL;
    int carry = 0;
    while (l1 != NULL || l2 != NULL || carry !=0) 
    {
        int sum = carry;
        if (l1 != NULL) 
        {
            sum += l1->val;
            l1 = l1->next;
        }
        if (l2 != NULL) 
        {
            sum += l2->val;
            l2 = l2->next;
        }
        struct ListNode* node = (struct ListNode*)malloc(sizeof(struct ListNode));
        node->val = sum % 10;
        node->next = NULL;
        carry = sum / 10;
        if (head == NULL) 
        {
            head = node;
            next = node;
        } 
        else 
        {
            next->next = node;
            next = node;
        }
    }
    return head;
}