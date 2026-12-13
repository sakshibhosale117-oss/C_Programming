
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : DisplayDigit
//  Input         : String
//  Output        : Display Digits
//  Description   : Accept string from user and display
//                  only digits from that string
//  Date          : 03/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void DisplayDigit(char *str)
{
    while(*str != '\0')
    {
        if(*str >= '0' && *str <= '9')
        {
            printf("%c", *str);
        }
        str++;
    }
}

int main()
{
    char arr[20];

    printf("Enter string:\n");
    scanf("%[^\n]", arr);

    DisplayDigit(arr);

    return 0;
}
