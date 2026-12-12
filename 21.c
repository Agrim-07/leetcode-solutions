#include<stdio.h>
struct Node
{
    int data;
    struct Node *nextnode;
};
struct Node* createNode(int value)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->nextnode = NULL;

    return newNode;
}
void addNodeAtEnd(struct node **head)
{
    int value;
    printf("Enter value: ");
    scanf("%d", &value);

    struct Node *newNode = createNode(value);

    if(*head == NULL)
    {
        *head = newNode;
        return;
    }

    struct Node *temp = *head;

    while(temp->nextnode != NULL)
    {
        temp = temp->nextnode;
    }

    temp->nextnode = newNode;
}void addNodeAtBeginning(struct Node **head)
{
    int value;

    printf("Enter value: ");
    scanf("%d", &value);

    struct Node *newNode = createNode(value);

    newNode->nextnode = *head;

    *head = newNode;
}

void addAfterIndex(struct Node **head)
{
    int index;
    int value;

    printf("Enter index: ");
    scanf("%d", &index);

    printf("Enter value: ");
    scanf("%d", &value);

    struct Node *temp = *head;

    int i = 0;

    while(temp != NULL && i < index)
    {
        temp = temp->nextnode;
        i++;
    }

    if(temp == NULL)
    {
        printf("Invalid index\n");
        return;
    }

    struct Node *newNode = createNode(value);

    newNode->nextnode = temp->nextnode;

    temp->nextnode = newNode;
}

void deleteFromBeginning(struct Node **head)
{
    if(*head == NULL)
    {
        printf("Linked List is empty\n");
        return;
    }

    struct Node *temp = *head;

    *head = (*head)->nextnode;

    free(temp);
}

void deleteFromEnd(struct Node **head)
{
    if(*head == NULL)
    {
        printf("Linked List is empty\n");
        return;
    }

    if((*head)->nextnode == NULL)
    {
        free(*head);
        *head = NULL;
        return;
    }

    struct Node *temp = *head;

    while(temp->nextnode->nextnode != NULL)
    {
        temp = temp->nextnode;
    }

    free(temp->nextnode);

    temp->nextnode = NULL;
}

void deleteNode(struct Node **head)
{
    int value;

    printf("Enter value to delete: ");
    scanf("%d", &value);

    if(*head == NULL)
    {
        printf("Linked List is empty\n");
        return;
    }

    if((*head)->data == value)
    {
        struct Node *temp = *head;

        *head = (*head)->nextnode;

        free(temp);

        return;
    }

    struct Node *current = *head;

    while(current->nextnode != NULL &&
          current->nextnode->data != value)
    {
        current = current->nextnode;
    }

    if(current->nextnode == NULL)
    {
        printf("Value not found\n");
        return;
    }

    struct Node *temp = current->nextnode;

    current->nextnode = temp->nextnode;

    free(temp);
}

void displayNode(struct Node *head)
{
    if(head == NULL)
    {
        printf("Linked List is empty\n");
        return;
    }

    struct Node *temp = head;

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);

        temp = temp->nextnode;
    }

    printf("NULL\n");
}

int main()
{
    struct Node *head = NULL;

    int choice;

    printf("Enter your choice:\n");
    printf("1. Add node at end\n");
    printf("2. Delete node by value\n");
    printf("3. Display linked list\n");
    printf("4. Add node at beginning\n");
    printf("5. Add node after index\n");
    printf("6. Delete node from beginning\n");
    printf("7. Delete node from end\n");
    printf("8. Exit\n");

    while(1)
    {
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addNodeAtEnd(&head);
                break;

            case 2:
                deleteNode(&head);
                break;

            case 3:
                displayNode(head);
                break;

            case 4:
                addNodeAtBeginning(&head);
                break;

            case 5:
                addAfterIndex(&head);
                break;

            case 6:
                deleteFromBeginning(&head);
                break;

            case 7:
                deleteFromEnd(&head);
                break;

            case 8:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}