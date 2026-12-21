/////////////////////////////////////////////////////////////////////////////////
//
// Function name : SearchFristOcc
// Description   : it is used to return frist occurence of a particular element
// Input         : Singly linear linked list, integer
// Output        : integer
// Author        : Sanskruti Sanjay Raut
// Date          : 21/12/2026
//
/////////////////////////////////////////////////////////////////////////////////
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
    printf("\n");
}

int SearchFristOcc(PNODE head , int iNo)
{
    int iPos = 1;

    while(head != NULL)
    {
        if(head -> data == iNo)
        {
        return iPos;
        
        }
        iPos++;
        head = head -> next;          
    }
    return -1;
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

    iRet = SearchFristOcc(frist, 30);

    printf("frist occurence is at position : %d\n",iRet);

    return EXIT_SUCCESS;
}