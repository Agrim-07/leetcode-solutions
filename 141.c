#include <stdio.h>
#include <stdlib.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};

int hasCycle(struct ListNode *head)
{
    int capacity = 4;
    int size = 0;
    struct ListNode **seen = malloc(capacity * sizeof(struct ListNode *));
    struct ListNode *cur = head;
    while (cur != NULL)
    {
        for (int i = 0; i < size; i++)
        {
            if (seen[i] == cur)
            {
                free(seen);
                return 1;
            }
        }
        if (size == capacity)
        {
            capacity = capacity * 2;
            seen = realloc(seen, capacity * sizeof(struct ListNode *));
        }
        seen[size] = cur;
        size++;
        cur = cur->next;
    }
    free(seen);
    return 0;
}

int main()
{
    int n;
    scanf("%d", &n);
    struct ListNode *head = NULL;
    struct ListNode *tail = NULL;
    int vals[n > 0 ? n : 1];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &vals[i]);
    }
    int pos;
    scanf("%d", &pos);
    struct ListNode *target = NULL;
    for (int i = 0; i < n; i++)
    {
        struct ListNode *node = malloc(sizeof(struct ListNode));
        node->val = vals[i];
        node->next = NULL;
        if (head == NULL)
        {
            head = node;
        }
        else
        {
            tail->next = node;
        }
        tail = node;
        if (i == pos)
        {
            target = node;
        }
    }
    if (pos != -1 && tail != NULL)
    {
        tail->next = target;
    }
    if (hasCycle(head))
    {
        printf("true\n");
    }
    else
    {
        printf("false\n");
    }
    return 0;
}