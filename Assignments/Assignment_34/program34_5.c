/*
   Function name : Multi
   Discription   : recursive program which accept number from
                   user and return its product of digits
   Input         : integer
   Output        : product
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Multi(int iNo)
{
    static int iMulti = 1;

    if(iNo != 0)
    {
        iMulti = iMulti * (iNo % 10);
        iNo = iNo / 10;
        Multi(iNo);
    }
    return iMulti;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Multi(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}