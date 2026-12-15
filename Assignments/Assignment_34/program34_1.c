/*
   Function name : Display
   Discription   : recursive program used to accept number from
                   user and display below pattern
   Input         : integer
   Output        : 5   *   4   *   3   *   2   *   1   *
   Author name   : Sanskruti Sanjay Raut
   Date          : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t*\t",iNo);
        Display(iNo -1);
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