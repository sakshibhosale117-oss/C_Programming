
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Pattern
//  Input         : Integer
//  Output        : Display Pattern
//  Description   : Accept number from user and display
//                  below pattern
//                  iNo = 4
//                  # 1 * # 2 * # 3 * # 4 *
//  Date          : 03/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void Pattern(int iNo)
{
    int i = 0;

    for(i = 1; i <= iNo; i++)
    {
        printf("#\t%d\t*\t", i);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number of elements:\n");
    scanf("%d", &iValue);

    Pattern(iValue);

    return 0;
}
