/*
    function Name : Digits
    Description  : Accepts N elements from the user
                   and displays all numbers containing
                   exactly 3 digits
    Input        : Integer array and its length.
    Output       : Displays all three-digit numbers
                   present in the array.
    Author       : Sanskruti
    Date         : 8/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[],int iLength)
{
   int i = 0, iNo = 0;

  for(i = 0; i < iLength; i++)
  {
    iNo = Arr[i];

    if(iNo >= 100 && iNo <= 999)
    {
        printf("%d\t",Arr[i]);
    }
  }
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

    Digits(p , iSize);

    free(p);

    return EXIT_SUCCESS;
}
