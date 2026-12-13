
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : DisplaySchedule
//  Input         : Character
//  Output        : Display Exam Time
//  Description   : Accept division from user and display
//                  exam timing depending on division.
//                  Application should be case insensitive.
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void DisplaySchedule(char chDiv)
{
    if(chDiv == 'A' || chDiv == 'a')
    {
        printf("Your exam at 7.00 AM");
    }
    else if(chDiv == 'B' || chDiv == 'b')
    {
        printf("Your exam at 8.30 AM");
    }
    else if(chDiv == 'C' || chDiv == 'c')
    {
        printf("Your exam at 9.20 AM");
    }
    else if(chDiv == 'D' || chDiv == 'd')
    {
        printf("Your exam at 10.30 AM");
    }
    else
    {
        printf("Invalid Division");
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter your division:\n");
    scanf("%c", &cValue);

    DisplaySchedule(cValue);

    return 0;
}
