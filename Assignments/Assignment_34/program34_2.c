/*
   Function name : Sum
   Discription   : recursive program which accept number from
                   user and return summestion of its digits
   Input         : integer
   Output        : Summation
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
  static int iSum = 0;

  if(iNo != 0)
  {
     iSum = iSum + (iNo % 10);
     Sum(iNo / 10);
  }
  
  return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}