/*
   Function name : Max
   Discription   : recursive program which accept number from
                   user and return maximum digit
   Input         : integer
   Output        : maximum digit
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
   static int iMax = 1;

   if(iNo != 0)
   {
     if(iMax < (iNo % 10))
     {
        iMax = iNo % 10;
     }
     iNo = iNo / 10;
     Max(iNo);
   }
   return iMax;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

     iRet = Max(iValue);

     printf("Maximum number is : %d\n",iRet);

    return EXIT_SUCCESS;
}