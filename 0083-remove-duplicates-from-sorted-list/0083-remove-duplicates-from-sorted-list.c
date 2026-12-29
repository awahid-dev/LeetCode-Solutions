/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteDuplicates(struct ListNode* head) {
    if(head == NULL)
        return head;
    struct ListNode * ptr = head;
    struct ListNode * temp = NULL;
    while(ptr != NULL && ptr->next != NULL){
        if(ptr->val == ptr->next->val){
            temp = ptr->next;
            ptr->next = ptr->next->next;
            free(temp);
        }
        else{
            ptr = ptr->next;
        }
    }
    return head;
}