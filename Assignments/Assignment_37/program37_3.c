/////////////////////////////////////////////////////////////////////////////////
//
// Function name : InsertFrist,Display, AdditionEven
// Description   : it is used to return addition of all even elements from SLL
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

int AdditionEven(PNODE head)
{
    int iSum = 0;

    while(head != NULL)
    {
        if(head->data % 2 == 0)
        {
            iSum = iSum + head->data;
        }
        head = head -> next;
    }
    return iSum;
}
int main()
{
    PNODE frist = NULL;
    int iRet = 0;
  
    InsertFrist(&frist,41);
    InsertFrist(&frist,32);
    InsertFrist(&frist,20);
    InsertFrist(&frist,11);

    Display(frist);

    iRet = AdditionEven(frist);
    printf("Addition of even element is : %d\n",iRet);

    return EXIT_SUCCESS;
}