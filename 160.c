#include <stdio.h>
#include <stdlib.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};

struct ListNode *getIntersectionNode(struct ListNode *headA, struct ListNode *headB)
{
    if (headA == headB)
    {
        return headA;
    }
    struct ListNode *tempA = headA;
    for (; tempA != NULL;)
    {
        struct ListNode *tempB = headB;
        for (; tempB != NULL;)
        {
            if (tempA == tempB)
            {
                return tempA;
            }
            tempB = tempB->next;
        }
        tempA = tempA->next;
    }
    return NULL;
}

struct ListNode *newNode(int val)
{
    struct ListNode *node = malloc(sizeof(struct ListNode));
    node->val = val;
    node->next = NULL;
    return node;
}

int main()
{
    int lenA;
    int lenB;
    int intersectVal;
    int skipA = 0;
    int skipB = 0;

    printf("Enter length of list A: ");
    scanf("%d", &lenA);
    int valsA[lenA > 0 ? lenA : 1];
    printf("Enter %d values of list A: ", lenA);
    for (int i = 0; i < lenA; i++)
    {
        scanf("%d", &valsA[i]);
    }

    printf("Enter length of list B: ");
    scanf("%d", &lenB);
    int valsB[lenB > 0 ? lenB : 1];
    printf("Enter %d values of list B: ", lenB);
    for (int i = 0; i < lenB; i++)
    {
        scanf("%d", &valsB[i]);
    }

    printf("Enter intersectVal (0 if no intersection): ");
    scanf("%d", &intersectVal);
    if (intersectVal != 0)
    {
        printf("Enter skipA: ");
        scanf("%d", &skipA);
        printf("Enter skipB: ");
        scanf("%d", &skipB);
    }

    struct ListNode *headA = NULL;
    struct ListNode *tailA = NULL;
    struct ListNode *shared = NULL;
    for (int i = 0; i < lenA; i++)
    {
        struct ListNode *node = newNode(valsA[i]);
        if (headA == NULL)
        {
            headA = node;
        }
        else
        {
            tailA->next = node;
        }
        tailA = node;
        if (intersectVal != 0 && i == skipA)
        {
            shared = node;
        }
    }

    struct ListNode *headB = NULL;
    struct ListNode *tailB = NULL;
    int limit = lenB;
    if (intersectVal != 0)
    {
        limit = skipB;
    }
    for (int i = 0; i < limit; i++)
    {
        struct ListNode *node = newNode(valsB[i]);
        if (headB == NULL)
        {
            headB = node;
        }
        else
        {
            tailB->next = node;
        }
        tailB = node;
    }
    if (intersectVal != 0)
    {
        if (tailB == NULL)
        {
            headB = shared;
        }
        else
        {
            tailB->next = shared;
        }
    }

    struct ListNode *result = getIntersectionNode(headA, headB);
    if (result == NULL)
    {
        printf("No intersection (null)\n");
    }
    else
    {
        printf("Intersected at '%d'\n", result->val);
    }
    return 0;
}