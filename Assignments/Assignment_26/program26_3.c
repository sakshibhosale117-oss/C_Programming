
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : Character
//  Output        : Display Characters
//  Description   : Accept character and display characters
//                  from input character till Z if capital.
//                  Display characters in reverse order till a
//                  if small case. In other cases return directly.
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void Display(char ch)
{
    char cCnt = '\0';

    if((ch >= 'A') && (ch <= 'Z'))
    {
        for(cCnt = ch; cCnt <= 'Z'; cCnt++)
        {
            printf("%c\t", cCnt);
        }
    }
    else if((ch >= 'a') && (ch <= 'z'))
    {
        for(cCnt = ch; cCnt >= 'a'; cCnt--)
        {
            printf("%c\t", cCnt);
        }
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the character:\n");
    scanf("%c", &cValue);

    Display(cValue);

    return 0;
}
