#include <stdio.h>
#include <stdlib.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};

struct ListNode *deleteDuplicates(struct ListNode *head)
{
    if (head == NULL)
    {
        return head;
    }
    struct ListNode *temp2 = head;
    struct ListNode *temp1 = head->next;
    while (temp1 != NULL)
    {
        if (temp2->val == temp1->val)
        {
            struct ListNode *temp3 = temp1->next;
            temp2->next = temp3;
            free(temp1);
            temp1 = temp3;
        }
        else
        {
            temp2 = temp1;
            temp1 = temp1->next;
        }
    }
    return head;
}

int main()
{
    int n;
    scanf("%d", &n);
    struct ListNode *head = NULL;
    struct ListNode *tail = NULL;
    for (int i = 0; i < n; i++)
    {
        int x;
        scanf("%d", &x);
        struct ListNode *node = malloc(sizeof(struct ListNode));
        node->val = x;
        node->next = NULL;
        if (head == NULL)
        {
            head = node;
            tail = node;
        }
        else
        {
            tail->next = node;
            tail = node;
        }
    }
    head = deleteDuplicates(head);
    struct ListNode *cur = head;
    while (cur != NULL)
    {
        printf("%d ", cur->val);
        cur = cur->next;
    }
    printf("\n");
    return 0;
}