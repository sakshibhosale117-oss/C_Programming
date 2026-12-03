#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : DisplayDigit
//  Input         : Integer
//  Output        : void
//  Description   : Accept number from user and display its digits in reverse order
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void DisplayDigit(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;     //updater
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        
        printf("%d",iDigit);

        iNo = iNo / 10;                  
         
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    DisplayDigit(iValue);
    
    return 0;
}