/////////////////////////////////////////////////////////////////////////////////
//
// Function name : InsertFrist,Display, Reverse
// Description   : it is used to reverse each element of SLL
// Input         : Singly linear linked list, integer
// Output        : integer
// Author        : Sanskruti Sanjay Raut
// Date          : 21/12/2026
//
////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node 
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFrist(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> next = *head;
        *head = newn;
    }
}

void Display(PNODE head)
{
    printf("Elements of the linked list are : \n");
    while(head != NULL)
    {
        printf("| %d | -> ",head -> data);
        head = head -> next;
    }
    printf("NULL\n");
}
void Reverse(PNODE head)
{
    int iRev = 0, iNo = 0;

    while(head != NULL)
    {
        iNo = head -> data;
        iRev = 0;

        while(iNo != 0 )
        {
            iRev = (iRev * 10) + (iNo % 10);
            iNo = iNo / 10;
        }
        head -> data = iRev;

         head = head -> next;  
    }
}
int main()
{
    PNODE frist = NULL;

    InsertFrist(&frist,89);
    InsertFrist(&frist,6);
    InsertFrist(&frist,41);
    InsertFrist(&frist,17);
    InsertFrist(&frist,28);
    InsertFrist(&frist,11);

    Reverse(frist);
    Display(frist);

    return EXIT_SUCCESS;
}