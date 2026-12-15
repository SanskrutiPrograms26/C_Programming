/*
   Function name : Min
   Discription   : recursive program which accept string from
                   user and return smallest digit
   Input         : integer
   Output        : smallest digit
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    static int iMin = 9;

    if(iNo != 0)
    {
        if(iMin > (iNo % 10))
        {
            iMin = iNo % 10;
        }
        iNo = iNo / 10;
        Min(iNo);
    }
    return iMin;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("%d\n",iRet);


    return EXIT_SUCCESS;
}