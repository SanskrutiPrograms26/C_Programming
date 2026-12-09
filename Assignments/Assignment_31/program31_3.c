/*
    function Name : Difference
    Description  : Accepts N elements from the user
                   and return the difference between largest and smallest
    Input        : Integer array and its length.
    Output       : Difference
    Author       : Sanskruti Sanjay raut
    Date         : 7/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;


int Maximum(int Arr[],int iLength)
{
  int i = 0;
  int iMax = Arr[0];

  for(i = 0; i < iLength; i++)
  {
    if(Arr[i] > iMax)
    {
        iMax = Arr[i];
    }
  }
  return iMax;
}
int Minimum(int Arr[],int iLength)
{
  int i = 0;
  int iMin = Arr[0];

  for(i = 0; i < iLength; i++)
  {
    if(Arr[i] < iMin)
    {
        iMin = Arr[i];
    }
  }
  return iMin;
}
int Difference(int Arr[], int iLength)
{
    int iMax = Maximum(Arr,iLength);
    int iMin = Minimum(Arr , iLength);

    return(iMax - iMin);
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

    iRet = Difference(p , iSize);

    printf("difference is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}