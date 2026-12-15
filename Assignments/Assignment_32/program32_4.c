/*
Function name : Display
Description   : it is a recursive program use to display the given pattern
Input         : none
Output        : A  B  C  D  E  F
Author        : Sanskruti Sanjay Raut
Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'A';

    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}