/*
   Function name : Display
   Discription : recursive program used to display below pattern
   Input : integer
   Output : pattern of characters
   Author name : Sanskruti Sanjay Raut
   Date : 13/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char ch = 'a';

    if(ch <= iNo + 'a' -1)
    {
        printf("%c\t",ch);
        ch++;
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