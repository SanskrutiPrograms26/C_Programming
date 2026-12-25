/////////////////////////////////////////////////////////////////////////////////
//
// Function name : InsertFrist,Display, DisplaySmallestDidit
// Description   : it is used to display smallest digit each elements of SLL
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
void DisplaySmallestDigit(PNODE head)
{
    int iNo = 0, iDigit = 0, iMin = 9;

    while(head != NULL)
    {
        iNo = head->data;
        iMin = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iMin > iDigit)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("Smallest digit of %d is : %d\n", head->data, iMin);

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

   DisplaySmallestDigit(frist);

    return EXIT_SUCCESS;
}