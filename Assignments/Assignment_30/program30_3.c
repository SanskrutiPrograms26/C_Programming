/*
    function Name : LastOcc()
    Description  : Accepts N elements from the user
                   and accept one anather number as NO 
                   return Last occurence of NO 
    Input        : Integer array and its length.
    Output       : last Occurence of NO
    Author       : Sanskruti Sanjay raut
    Date         : 7/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[],int iLength, int iNo)
{
  int i = 0, iIndex = -1;

  for(i = 0; i < iLength; i++)
  {
    if(Arr[i] == iNo)
    {
        iIndex = i;
    }
  }
  return iIndex;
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

    iRet = LastOcc(p , iSize , iValue);

    if(iRet == -1)
    {
        printf("there is no such number");
    }
    else
    {
        printf("Frsit Occurence of number is %d",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}