#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Pattern
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number of rows and number of columns from user and display below pattern
//                  iRow = 4 iCol = 5
//                  a b c d
//                  1 2 3 4 
//                  a b c d
//                  1 2 3 4 
//  Date          : 30/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////
 
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    char ch = '\0';

    for(i = 1; i <= iRow; i++)
    {
        if(i % 2 == 1)
        {
            ch = 'a';

            for(j = 1; j <= iCol; j++, ch++)
            {
                printf("%c\t", ch);
            }
        }
        else
        {
            for(j = 1; j <= iCol; j++)
            {
                printf("%d\t", j);
            }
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