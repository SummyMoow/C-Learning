#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int value;
    struct Node *next;
};

void insertHead(struct Node **head, int value)
{
    struct Node *cur;
    struct Node *temp;

    cur = (struct Node *)malloc(sizeof(struct Node));
    if (cur == NULL)
    {
        printf("内存分配失败！\n");
        exit(1);
    }

    cur->value = value;

    if (*head != NULL)
    {
        temp = *head;
        *head = cur;
        cur->next = temp;
    }
    else
    {
        *head = cur;
        cur->next = NULL;
    }
}

void insertTail(struct Node **head, int value)
{
    struct Node *cur;
    struct Node *temp;

    cur = (struct Node *)malloc(sizeof(struct Node));
    if (cur == NULL)
    {
        printf("内存分配失败！\n");
        exit(1);
    }

    cur->value = value;

    if (*head != NULL)
    {
        temp = *head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = cur;
        cur->next = NULL;
    }
    else
    {
        *head = cur;
        cur->next = NULL;
    }
}

void printNode(struct Node *head)
{
    struct Node *cur;

    cur = head;
    while (cur != NULL)
    {
        printf("%d ", cur->value);
        cur = cur->next;
    }
    putchar('\n');
}

int recurCheck(struct Node *head, struct Node *tail)
{
    while (head)
    {
        if (head->value != tail->value)
        {
            return 0;
        }
        head = head->next;
        tail = tail->next;
    }

    return 1;
}

int main(void)
{
    struct Node *head = NULL;
    struct Node *tail = NULL;
    int input;

    while (1)
    {
        printf("请输入一个整数(输入-1表示结束)：");
        scanf("%d", &input);
        if (input == -1)
        {
            break;
        }
        insertHead(&head, input);
        insertTail(&tail, input);
    }

    printf("录入的单链表是：");
    printNode(tail);

    if (recurCheck(head, tail))
    {
        printf("录入的单链表是回文链表！\n");
    }
    else
    {
        printf("录入的单链表不是回文链表！\n");
    }

    return 0;
}
