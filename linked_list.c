#include <stdio.h>
#include <stdlib.h>

#include "linked_list.h"



NODE_T* llCreateLinkedList(int data)
{
    NODE_T *head = (NODE_T *)malloc(sizeof(NODE_T));

    if(head != NULL)
    {
        head->data = data;
        head->next = NULL;
    }

    return head;

}

int llPushEnd(NODE_T *head, int data)
{
    if(head == NULL)
        return -1;

    NODE_T *new_node = (NODE_T *)malloc(sizeof(NODE_T));

    if(new_node != NULL)
    {
        new_node->data = data;
        new_node->next = NULL;

        NODE_T *temp = head;

        while( temp->next )
        {
            temp = temp->next;
        }

        temp->next = new_node;

        return 0;
    }

    return -2;
}

int llPushIn(NODE_T **head, int idx, int data)
{
    if(*head == NULL)
        return -1;

    if((idx < 0) || (idx >= llGetLength(*head)))
        return -2;

    NODE_T *new_node = (NODE_T *)malloc(sizeof(NODE_T));

    if(new_node != NULL)
    {
        new_node->data = data;
        new_node->next = NULL;

        NODE_T *temp = *head;
        NODE_T *prev = NULL;
        int count = 0;

        if(idx == 0)
        {
            new_node->next = temp;
            *head = new_node;
        }
        else
        {
            while(((count < idx) && (temp != NULL)))
            {
                prev = temp;
                temp = temp->next;
                count++;
            }

            new_node->next = temp;
            prev->next = new_node;
        }

        return 0;
    }

    return -3;
}

int llPopEnd(NODE_T *head)
{
    if(head == NULL)
       return -1;

    NODE_T *temp = head;
    NODE_T *prev = NULL;

    while(temp->next)
    {
        prev = temp;
        temp = temp->next;
    }

    temp->data = 0;
    temp->next = NULL;
    prev->next = NULL;

    free(temp);

    return 0;
}

int llPopOut(NODE_T **head, int idx)
{
    if(*head == NULL)
        return -1;

    if((idx < 0) || (idx >= llGetLength(*head)))
        return -2;

    NODE_T *temp = *head;
    NODE_T *prev = NULL;
    int count = 0;

    if(idx == 0)
    {
        *head = temp->next;
    }
    else
    {
        while( (count < idx) && (temp->next != NULL))
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = temp->next;
    }

    temp->data = 0;
    temp->next = NULL;

    free(temp);

    return 0;
}

int llGetLength(NODE_T *head)
{
    if(head == NULL)
        return -1;

    NODE_T *temp = head;
    int count = 0;

    while(temp)
    {
        temp = temp->next;
        count++;
    }

    return count;
}

int llPrint(NODE_T *head)
{
    if(head == NULL)
        return -1;

    NODE_T *temp = head;

    printf("\n LL =");
    while(temp)
    {
        printf(" %d", temp->data);
        temp = temp->next;
    }

    return 0;
}

