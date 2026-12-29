/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* create_node() {
    struct ListNode* newNode = malloc(sizeof(*newNode));
    if (newNode == NULL)
        return NULL;
    newNode->next = NULL;
    return newNode;
}
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    if (list1 == NULL)
        return list2;
    if (list2 == NULL)
        return list1;

    struct ListNode *head = NULL, *ptr, *temp;
    while (list1 != NULL && list2 != NULL) {
        temp = create_node();
        if (head == NULL) {
            head = temp;
            ptr = temp;
        } else {
            ptr->next = temp;
            ptr = temp;
        }
        if (list1->val < list2->val) {
            ptr->val = list1->val;
            list1 = list1->next;
        } else {
            ptr->val = list2->val;
            list2 = list2->next;
        }
    }
    if (list1 == NULL) {
        while (list2 != NULL) {
            temp = create_node();
            if (head == NULL) {
                head = temp;
                ptr = temp;
            } else {
                ptr->next = temp;
                ptr = temp;
            }
            ptr->val = list2->val;
            list2=list2->next;
        }
    }
    if (list2 == NULL) {
        while (list1 != NULL) {
            temp = create_node();
            if (head == NULL) {
                head = temp;
                ptr = temp;
            } else {
                ptr->next = temp;
                ptr = temp;
            }
            ptr->val = list1->val;
            list1=list1->next;
        }
    }
    return head;
}