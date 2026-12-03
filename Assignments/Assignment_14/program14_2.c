
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : FactRev
//  Input         : Integer
//  Output        : Display factors in decreasing order
//  Description   : Accept number from user and display its factors in decreasing order
//  Date          : 9/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void FactRev(int iNo)
{
    int iCnt = 0;

    for(iCnt = iNo - 1; iCnt > 1; iCnt--)
    {
        if(iNo % iCnt == 0)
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

    FactRev(iValue);

    return 0;
}
