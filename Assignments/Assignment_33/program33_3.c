/*
Function name : Display
Description   : it is a recursive program use to display the given pattern
Input         : Integer
Output        : 5  4  3  2  1
Author        : Sanskruti Sanjay Raut
Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t", iNo);
        Display(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}