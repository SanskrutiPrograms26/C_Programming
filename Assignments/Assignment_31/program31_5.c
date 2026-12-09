/*
    Program Name : DgitSum
    Description  : Accepts N elements from the user
                   and calculates and displays the
                   sum of digits of each number.
    Input        : Integer array and its length.
    Output       : Sum of digits of each array element.
    Author       : Sanskruti
    Date          : 9/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void DigitSum(int Arr[],int iLength)
{
   int i = 0, iNo = 0 , iDigit = 0, iSum = 0;

  for(i = 0; i < iLength; i++)
  {
    iNo = Arr[i];
    iSum = 0;

    while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

    printf("Sum of digits of %d id %d\n", Arr[i],iSum);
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

    DigitSum(p , iSize);

    free(p);

    return EXIT_SUCCESS;
}
