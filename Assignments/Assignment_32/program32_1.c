/*
Function name : Display
Description   : it is use to display the given recursive pattern
Input         : none
Output        : *
Author        : Sanskruti Sanjay Raut
Date          : 13/12/2026

*/
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 0;

    if(iCnt <= 4)
    {
        printf("*\t");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}