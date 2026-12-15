/*
Function name : Display
Description   : it is a recursive program use to display the given recursive pattern
Input         : integer
Output        : 1  2  3  4  5
Author        : Sanskruti Sanjay Raut
Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
  static int i = 1;

    if(i <= iNo)
    {
        printf("%d\t", i);
        i++;
        Display(iNo);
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