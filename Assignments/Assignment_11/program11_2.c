#include <stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : RangeDisplayEven
//  Input         : Integer
//  Output        : void
//  Description   : Accept range from user and display all even numbers between the range
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void RangeDisplayEven(int iStart, int iEnd)
{
    int iCnt = 0;

    if(iStart > iEnd)
    {
        printf("Invalid range");      //updater
    }

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)    
    {
        if(iCnt % 2 == 0)   //check even
        {
            printf("%d\t",iCnt);
        }
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter starting point:");
    scanf("%d", &iValue1);

    printf("Enter ending point:");
    scanf("%d", &iValue2);

    RangeDisplayEven(iValue1, iValue2);

    return 0;
}