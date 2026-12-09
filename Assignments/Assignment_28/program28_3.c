/*
    function Name : Display
    Description   : Accepts N elements from the user
                   and displays numbers
                   which even and divisible by 5.
    Input        : Integer array and its length.
    Output       : Numbers divisible by 5 and even
    Author name  : Sanskruti Sanjay Raut
    Date         : 7/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength)
{
    int i = 0;

    for(i = 0; i < iLength; i++)
    {
        if((Arr[i] % 2 == 0) && (Arr[i] % 5 == 0))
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

    Display(p , iSize);

    free(p);

    return EXIT_SUCCESS;
}