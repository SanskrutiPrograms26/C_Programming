/*
    function Name : Range()
    Description  : Accepts N elements from the user
                   and accept Range Display all elements from tht range
    Input        : Integer array and its length.
    Output       : elements from the range
    Author       : Sanskruti Sanjay raut
    Date         : 7/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Range(int Arr[],int iLength, int iStart , int iEnd)
{
  int i = 0;

  for(i = 0; i < iLength; i++)
  {
    if(Arr[i] >= iStart && Arr[i] <= iEnd)
    {
        printf("%d\t",Arr[i]);
    }
  }
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    printf("Enter the number : ");
    scanf("%d",&iValue1);

    printf("Enter the number : ");
    scanf("%d",&iValue2);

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

    iRet = Range(p , iSize , iValue1 , iValue2);

    free(p);

    return EXIT_SUCCESS;
}