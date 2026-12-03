#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Pattern
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number of rows and number of columns from user and display below pattern
//                  iRow = 4 iCol = 4
//                  1  2  3  4
//                  5  6  7  8 
//                  9  1  2  3
//                  4  5  6  7
//  Date          : 30/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////
 
void Pattern(int iRow, int iCol)
{
    int i = 0 , j = 0, iNum = 0;

    iNum = 1;
    for(i = 1 ; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t",iNum);
            iNum++;
            if(iNum > 9)
            {
                iNum = 1;
            }
        }    
        printf("\n\n");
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