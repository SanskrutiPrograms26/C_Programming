/*
   Function name : Small
   Discription   : recursive program which accept string from
                   user and count the number of small characters
   Input         : integer
   Output        : number of small characters
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
   static int iCnt = 0;

   if(*str != '\0')
   {
    if(*str >= 'a' && *str <= 'z')
    {
       iCnt++;
    }
      str++;
      Small(str);
   }
   return iCnt;
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%s",arr);

    iRet = Small(arr);

    printf("number of small characters are : %d\n",iRet);

    return EXIT_SUCCESS;
}