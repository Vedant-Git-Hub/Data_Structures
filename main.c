#include <stdio.h>
#include <stdlib.h>

#include "linked_list.h"



int main()
{
    NODE_T *head = llCreateLinkedList(0);

    llPushEnd(head, 1);
    llPushEnd(head, 2);
    llPushEnd(head, 3);
    llPushEnd(head, 4);
    llPushEnd(head, 5);
    llPrint(head);

    llPopEnd(head);
    llPopEnd(head);
    llPopEnd(head);
    llPrint(head);

    llPushEnd(head, 10);
    llPushEnd(head, 11);
    llPushEnd(head, 12);
    llPrint(head);

    llPushIn(&head, 0, 69);
    llPushIn(&head, 2, 69);
    llPushIn(&head, 4, 69);
    llPrint(head);

    llPopOut(&head, 8);
    llPrint(head);

    return 0;
}

