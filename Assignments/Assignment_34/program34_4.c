/*
   Function name : Fact
   Discription   : recursive program which accept number from
                   user and return its factorial
   Input         : integer
   Output        : Factorial
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iFact = 1;

    if(iNo > 0 )
    {
        iFact = iFact * iNo;
        iNo--;
        Fact(iNo);
    }
    return iFact;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}