
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : StrRevX
//  Input         : String
//  Output        : String
//  Description   : Accept string from user and reverse
//                  that string in place.
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void StrRevX(char *str)
{
    char ch = '\0';
    char *start = str;
    char *end = str;

    while(*end != '\0')
    {
        end++;
    }
    end--;

    while(start < end)
    {
        ch = *start;
        *start = *end;
        *end = ch;

        start++;
        end--;
    }
}

int main()
{
    char arr[20];

    printf("Enter string:\n");
    scanf("%[^\n]", arr);

    StrRevX(arr);

    printf("Modified string is %s\n", arr);

    return 0;
}
