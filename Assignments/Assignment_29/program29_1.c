/*
    function Name : CountEven
    Description  : Accepts N elements from the user
                   and counts the total number of
                   even elements present in the array.
    Input        : Integer array and its length.
    Output       : Total frequency of even numbers.
    Author       : Sanskruti Sanjay raut
    Date         : 7/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[],int iLength)
{
  int i = 0, iCount = 0;

  for(i = 0; i < iLength; i++)
  {
    if(Arr[i] % 2 == 0)
    {
        iCount++;
    }
  }
  return iCount;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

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

    iRet = CountEven(p , iSize);

    printf("Result is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}