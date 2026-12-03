
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : NonFactRev
//  Input         : Integer
//  Output        : Display factors in decreasing order
//  Description   : Accept number from user and display all its non factors 
//  Date          : 2/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void NonFactRev(int iNo)
{
    int iCnt = 0;

    for(iCnt = iNo - 1; iCnt > 1; iCnt--)
    {
        if(iNo % iCnt != 0)
        {
            printf("%d\t",iCnt);
        }
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    NonFactRev(iValue);

    return 0;
}
