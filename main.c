#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int value;
    struct node *next;
} node;

void print_list(node *head)
{
    printf("The list is: ");
    node *p = head;
    while (p != NULL)
    {
        printf("%d ", p->value);
        p = p->next;
    }
    printf("\n");
    return;
}

void free_list(node *head)
{
    while (head != NULL)
    {
        node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void)
{
    int n = 0;
    printf("The number of the element: ");
    scanf("%d", &n);
    node *head = NULL;
    node *tail = NULL;

    for (int i = 0; i < n; i++)
    {
        printf("Type the value of the element[%d]: ", i);
        node *p = malloc(sizeof(node));
        if (p == NULL)
        {
            printf("Malloc failed\n");
            return 1;
        }
        else
        {
            scanf("%d", &p->value);
            p->next = NULL;
        }

        if (head == NULL)
        {
            head = p;
            tail = p;
        }
        else
        {
            tail->next = p;
            tail = p;
        }
    }

    print_list(head);
    free_list(head);
    return 0;
}
