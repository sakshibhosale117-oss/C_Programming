#include <stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : RangeDisplay
//  Input         : Integer
//  Output        : void
//  Description   : Accept range from user and display all numbers between the range
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void RangeDisplay(int iStart, int iEnd)
{
    int iCnt = 0;

    if(iStart > iEnd)
    {
        printf("Invalid range");
    }

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        printf("%d\t",iCnt);
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter starting point:");
    scanf("%d", &iValue1);

    printf("Enter ending point:");
    scanf("%d", &iValue2);

    RangeDisplay(iValue1, iValue2);

    return 0;
}