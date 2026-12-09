/*
    function Name : frequency
    Description  : Accepts N elements from the user
                   and accept one anather number as NO 
                   return ferquency of NO form it
    Input        : Integer array and its length.
    Output       : frequency of NO
    Author       : Sanskruti Sanjay raut
    Date         : 7/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int frequency(int Arr[],int iLength, int iNo)
{
  int i = 0, iCount = 0;

  for(i = 0; i < iLength; i++)
  {
    if(Arr[i] == iNo)
    {
        iCount++;
    }
  }
  return iCount;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the number : ");
    scanf("%d",&iValue);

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

    iRet = frequency(p , iSize , iValue);

    printf("%d",iRet);

    free(p);

    return EXIT_SUCCESS;
}