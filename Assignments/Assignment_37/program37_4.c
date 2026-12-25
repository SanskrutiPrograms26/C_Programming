/////////////////////////////////////////////////////////////////////////////////
//
// Function name : InsertFrist,Display, SecMaximum
// Description   : it is used to return second maximum element from SLL
// Input         : Singly linear linked list, integer
// Output        : integer
// Author        : Sanskruti Sanjay Raut
// Date          : 21/12/2026
//
/////////////////////////////////////////////////////////////////////////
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

int SecMaximum(PNODE head)
{
    int iMax = 0, iSecMax = 0;

    while(head != NULL)
    {
        if(iMax < head->data)
        {
            iSecMax = iMax; 
            iMax = head -> data;
        }
        else if(iSecMax < head->data)
        {
            iSecMax = head->data;
        }
        head = head -> next;
    }
    return iSecMax;
}
int main()
{
    PNODE frist = NULL;
    int iRet = 0;
  
    InsertFrist(&frist,240);
    InsertFrist(&frist,320);
    InsertFrist(&frist,230);
    InsertFrist(&frist,110);

    Display(frist);

    iRet = SecMaximum(frist);
    printf("Second Maximum element is : %d\n",iRet);

    return EXIT_SUCCESS;
}