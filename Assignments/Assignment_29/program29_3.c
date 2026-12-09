/*
    Program Name : Check
    Description  : Accepts N elements from the user
                   and checks whether the number 11
                   is present in the array
    Input        : Integer array and its length.
    Output       : Returns TRUE if 11 is found,
                   otherwise returns FALSE.
    Author       : Sanskruti raut
    Date         : 7/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;

#define TRUE 1
#define FALSE 0

BOOL Check(int Arr[],int iLength)
{
  int i = 0;

  for(i = 0; i < iLength; i++)
  {
    if(Arr[i] == 11)
    {
        return TRUE;
    }
}
   return FALSE;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    p = (int *) malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memeory");
        return -1;
    }

    printf("Enter %d elements :\n",iSize);

    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    bRet = Check(p , iSize);

    if(bRet == TRUE)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }

    free(p);

    return EXIT_SUCCESS;
}