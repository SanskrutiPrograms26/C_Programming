/////////////////////////////////////////////////////////////////////////////////
//
// Function name : InsertFrist,Display, SumDigit
// Description   : it is used to display addition of digits of elements from SLL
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

int SumDigit(PNODE head)
{
    int iNo = 0, iSum = 0;

    while(head != NULL)
    {
        iNo = head -> data;
        iSum = 0;

        while(iNo != 0)
        {
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10;
        }
        printf("%d\t",iSum);
        head = head -> next;
    }
    return 0;
}
int main()
{
    PNODE frist = NULL;
    int iRet = 0;
    
    InsertFrist(&frist,640);
    InsertFrist(&frist,240);
    InsertFrist(&frist,20);
    InsertFrist(&frist,230);
    InsertFrist(&frist,110);

    Display(frist);

    iRet = SumDigit(frist);

    return EXIT_SUCCESS;
}