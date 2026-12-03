#include <stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : RangeSumEven
//  Input         : Integers
//  Output        : Integer
//  Description   : Accept starting and ending range from user,
//                  display all even numbers between the range
//                  and return their addition.
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int RangeSumEven(int iStart, int iEnd)
{
    int iCnt = 0;
    int iSum = 0;

    if(iStart > iEnd || iStart < 0 || iEnd < 0)
    {
        printf("Invalid range");
        return 0;
    }

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)    
    { 
        if(iCnt % 2 == 0)
        {
            printf("%d\t",iCnt);
            iSum = iSum + iCnt;
        }
    }
    
    return iSum;
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    int iRet = 0;

    printf("Enter starting point:");
    scanf("%d", &iValue1);

    printf("Enter ending point:");
    scanf("%d", &iValue2);

    iRet = RangeSumEven(iValue1, iValue2);

    printf("\nAddition is : %d",iRet);

    return 0;
}