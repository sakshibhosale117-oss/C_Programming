#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Pattern
//  Input         : Integer
//  Output        : Character
//  Description   : Accept number of rows and number of columns from user and display below pattern
//                  iRow = 4 iCol = 4
//                  A B C D
//                  a b c d
//                  A B C D
//                  a b c d
//  Date          : 25/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////
 
void Pattern(int iRow, int iCol)
{
    char ch = '\0';
    for(int i = 1; i <= iRow; i++)
    {
        if(i % 2 == 1)
        {
            ch = 'A';
        }
        else
        {
            ch = 'a';
        }

        for(int j = 1; j <= iCol; j++, ch++)
        {
            printf("%c\t", ch);
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows and column :\n");
    scanf("%d%d",&iValue1,&iValue2);

    Pattern(iValue1,iValue2);

    return 0;
}