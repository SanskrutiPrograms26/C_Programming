/*
Function name : Display
Description   : it is a recursive program use to display the given recursive pattern
Input         : none
Output        : 1  2  3  4  5
Author        : Sanskruti Sanjay Raut
Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int i = 1;

    if(i <= 5)
    {
        printf("%d\t", i);
        i++;
        Display();
    }
}
int main()
{
   Display();

    return EXIT_SUCCESS;
}