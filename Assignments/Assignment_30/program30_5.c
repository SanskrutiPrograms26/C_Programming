/*
    function Name : Product()
    Description  : Accepts N elements from the user
                   and return product of all odd elements
    Input        : Integer array and its length.
    Output       : product of odd elements
    Author       : Sanskruti Sanjay raut
    Date         : 7/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[],int iLength)
{
  int i = 0, iProduct = 1;

  for(i = 0; i < iLength; i++)
  {
    if(Arr[i] % 2 != 0)
    {
        iProduct = iProduct * Arr[i];
    }
  }
  return iProduct;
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

    iRet = Product(p , iSize);

    printf("Product is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}