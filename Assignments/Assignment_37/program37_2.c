/////////////////////////////////////////////////////////////////////////////////
//
// Function name : InsertFrist,Display, DisplayPrime
// Description   : it is used to display all elements which are prime  from SLL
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

int DisplayPrime(PNODE head)
{
    int i = 0, iCount = 0, iRet = 0;

    while(head != NULL)
    {
        i = 2;
        iCount = 0;
          while(i <= head -> data / 2)
          {
              if(head -> data % i == 0)
              {
                 iCount++;
              }
               i++;
          }
          if(iCount == 0 && head -> data > 1)
         {
           printf("%d\t",head->data);
           iRet++;
         }  
         head = head -> next;  
    }
    return 0;
}
int main()
{
    PNODE frist = NULL;
    int iRet = 0;
  
    InsertFrist(&frist,89);
    InsertFrist(&frist,22);
    InsertFrist(&frist,41);
    InsertFrist(&frist,17);
    InsertFrist(&frist,20);
    InsertFrist(&frist,11);

    Display(frist);

    iRet = DisplayPrime(frist);

    return EXIT_SUCCESS;
}