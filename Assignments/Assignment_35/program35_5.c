/*
   Function name : Reverse
   Discription   : recursive program which accept number from
                   user and return its reverse number
   Input         : integer
   Output        : reverse number
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);

        iNo = iNo / 10;

        Reverse(iNo);
    }
    return iRev;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}