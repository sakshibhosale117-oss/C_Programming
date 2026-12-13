
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : strlwr
//  Input         : String
//  Output        : String
//  Description   : Accept string from user and convert
//                  it into lower case
//  Date          : 03/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void strlwr(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32;
        }
        str++;
    }
}

int main()
{
    char arr[20];

    printf("Enter string:\n");
    scanf("%[^\n]", arr);

    strlwr(arr);

    printf("Modified string is %s", arr);

    return 0;
}
