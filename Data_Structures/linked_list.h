#ifndef H_LINKED_LIST_H
#define H_LINKED_LIST_H

typedef struct NODE_T{
    int data;
    struct NODE_T *next;
}NODE_T;


NODE_T* llCreateLinkedList(int data);
int llPushEnd(NODE_T *head, int data);
int llPushIn(NODE_T **head, int idx, int data);
int llPopEnd(NODE_T *head);
int llPopOut(NODE_T **head, int idx);
int llGetLength(NODE_T *head);
void llPrint(NODE_T *head);



#endif // H_LINKED_LIST_H
