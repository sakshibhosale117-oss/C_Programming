
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : main
//  Input         : String
//  Output        : String
//  Description   : Accept full name from user and display that name
//  Date          : 15/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int main()
{
    char Name[30];

    printf("Please enter full name : \n");
    scanf("%[^'\n']s",&Name);

    printf("Your name is %s",Name);

    return 0;
}
