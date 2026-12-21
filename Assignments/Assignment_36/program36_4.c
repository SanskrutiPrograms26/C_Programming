/////////////////////////////////////////////////////////////////////////////////
//
// Function name : Maximum
// Description   : it is used to return Largest element from SLL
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
 
int Maximum(PNODE head)
{
    int iMax = 0;

   while(head != NULL)
   {
     if(iMax < head -> data)
     {
        iMax = head -> data;
     }
     head = head -> next;
   }
   return iMax;
}
   

int main()
{
    PNODE frist = NULL;
    int iRet = 0;

    InsertFrist(&frist, 240);
    InsertFrist(&frist, 320);
    InsertFrist(&frist, 230);
    InsertFrist(&frist, 110);

    Display(frist);

    iRet = Maximum(frist);

    printf("Maximum element is  : %d\n",iRet);

    return EXIT_SUCCESS;
}