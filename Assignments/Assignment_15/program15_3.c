
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : ChkEqual
//  Input         : Integer
//  Output        : Boolean
//  Description   : Accept two number from user and check whether that numbers are equal
//  Date          : 15/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////
typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL ChkEqual(int iNo1, int iNo2)
{
    if(iNo1 == iNo2)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    int iValue1 = 0 , iValue2 = 0;
    BOOL bRet = FALSE;

    printf("Please enter two number :\n");
    scanf("%d\t%d",&iValue1,&iValue2);

    bRet = ChkEqual(iValue1,iValue2);
    if(bRet == TRUE)
    {
        printf("Equal");
    }
    else
    {
        printf("Not-Equal");
    }
    return 0;
}
