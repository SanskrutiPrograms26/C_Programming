/////////////////////////////////////////////////////////////////////////////////
//
// Function name : InsertFrist,Display, DisplayProduct
// Description   : it is used to display product each elements of SLL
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
void DisplayProduct(PNODE head)
{
    int iMulti = 1, iNo = 0, iDigit = 0;

    while(head != NULL)
    {
        iNo = head -> data;
        iMulti = 1;
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iMulti = iMulti * iDigit;
            iNo = iNo / 10;
        }
        printf("Product of %d is : %d\n", head->data, iMulti);

        head = head->next;
        
    } 
}
int main()
{
    PNODE frist = NULL;

    InsertFrist(&frist,89);
    InsertFrist(&frist,6);
    InsertFrist(&frist,414);
    InsertFrist(&frist,17);
    InsertFrist(&frist,28);
    InsertFrist(&frist,11);

   Display(frist);

   DisplayProduct(frist);

    return EXIT_SUCCESS;
}