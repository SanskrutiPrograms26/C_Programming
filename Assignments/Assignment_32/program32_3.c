/*
Function name : Display
Description   : it is a recursive program use to display the given pattern
Input         : none
Output        : 5  4  3  2  1
Author        : Sanskruti Sanjay Raut
Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int i = 5;

    if(i >= 1)
    {
        printf("%d\t",i);
        i--;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}