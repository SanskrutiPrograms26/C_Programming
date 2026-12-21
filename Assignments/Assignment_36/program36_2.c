/////////////////////////////////////////////////////////////////////////////////
//
// Function name : SearchLastOcc
// Description   : it is used to return Last occurence of a particular element
// Input         : Singly linear linked list, integer
// Output        : integer
// Author        : Sanskruti Sanjay Raut
// Date          : 21/12/2026
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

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

int SearchLastOcc(PNODE head , int iNo)
{
    int iPos = 1;
    int LastPos = -1;

    while(head != NULL)
    {
        if(head -> data == iNo)
        {
          LastPos = iPos;
        
        }
        iPos++;
        head = head -> next;          
    }
    return LastPos;
}

int main()
{
    PNODE frist = NULL;
    int iRet = 0;

    InsertFrist(&frist, 70);
    InsertFrist(&frist, 30);
    InsertFrist(&frist, 50);
    InsertFrist(&frist, 40);
    InsertFrist(&frist, 30);
    InsertFrist(&frist, 20);
    InsertFrist(&frist, 10);

    Display(frist);

    iRet = SearchLastOcc(frist, 30);

    printf("Last occurence is at position : %d\n",iRet);

    return EXIT_SUCCESS;
}