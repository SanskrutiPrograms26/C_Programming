/*
   Function name : WhiteSpace
   Discription   : recursive program which accept string from
                   user and count number of white spaces
   Input         : string
   Output        : number of white spaces
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
   static int iCnt = 1;

   if(*str != '\0')
   {
    if(*str == ' ')
    {
        iCnt++;
    }
     str++;
     WhiteSpace(str);
   }
   return iCnt;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^\n]s",arr);

    iRet = WhiteSpace(arr);

    printf("Number of whitespaces : %d\n",iRet);

    return 0;
}