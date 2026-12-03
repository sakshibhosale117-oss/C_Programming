
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : ChkGreater
//  Input         : Integer
//  Output        : Boolean
//  Description   : Accept one number from user and check whether that number is greater than 100 or not
//  Date          : 15/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////
typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL ChkGreater(int iNo)
{
    if(iNo < 100)
    {
        return FALSE;
    }
    else
    {
        return TRUE;
    }
}

int main()
{
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Please enter number :\n");
    scanf("%d",&iValue);

    bRet = ChkGreater(iValue);
    if(bRet == TRUE)
    {
        printf("Greater");
    }
    else
    {
        printf("Smaller");
    }
    return 0;
}
