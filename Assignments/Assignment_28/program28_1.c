/*
    function name : Difference
    Description   : Accepts N elements from the user
                   and calculates the difference between
                   the sum of even elements and the sum
                   of odd elements.
    Input        : Integer array and its length.
    Output       : Difference between even sum and odd sum.
    Author name  : Sanskruti sanjay raut
    Date         : 7/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
   int i , EvenSum = 0, OddSum = 0;

   for(i = 0; i < iLength; i++)
   {
    if(Arr[i] % 2 == 0)
    {
        EvenSum = EvenSum + Arr[i];
    }
    else
    {
        OddSum = OddSum + Arr[i];
    }
   }
   return(EvenSum - OddSum);

}
int main()
{
    int iSize = 0 , iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d  Elements : \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p, iSize);
    printf("Result is %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}