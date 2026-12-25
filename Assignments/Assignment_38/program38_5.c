/////////////////////////////////////////////////////////////////////////////////
//
// Function name : InsertFrist,Display, DisplayLarge
// Description   : it is used to display largest digit each elements of SLL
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
void DisplayLarge(PNODE head)
{
    int iNo = 0, iDigit = 0, iMax = 0;

    while(head != NULL)
    {
        iNo = head->data;
        iMax = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iMax < iDigit)
            {
                iMax = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("Smallest digit of %d is : %d\n", head->data, iMax);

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

   DisplayLarge(frist);

    return EXIT_SUCCESS;
}