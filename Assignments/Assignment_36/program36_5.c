/////////////////////////////////////////////////////////////////////////////////
//
// Function name : Minimum
// Description   : it is used to return smallest element from SLL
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
 
int Minimum(PNODE head)
{
    int iMin = 0;

    if(head == NULL)
    {
        return -1;
    }
    iMin = head -> data;

   while(head != NULL)
   {
     if(iMin > head -> data)
     {
        iMin = head -> data;
     }
     head = head -> next;
   }
   return iMin;
}
   
int main()
{
    PNODE frist = NULL;
    int iRet = 0;

    InsertFrist(&frist, 640);
    InsertFrist(&frist, 240);
    InsertFrist(&frist, 20);
    InsertFrist(&frist, 230);
    InsertFrist(&frist, 110);

    Display(frist);

    iRet = Minimum(frist);

    printf("Minimum element is  : %d\n",iRet);

    return EXIT_SUCCESS;
}