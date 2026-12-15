/*
   Function name : Strlen
   Discription   : recursive program which accept string from
                   user and count number of characters
   Input         : character
   Output        : count of characters
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        iCnt++;
        str++;
        Strlen(str);
    }
    return iCnt;
}
int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%s",arr);

    iRet = Strlen(arr);
    
    printf("%d",iRet);

    return EXIT_SUCCESS;
}