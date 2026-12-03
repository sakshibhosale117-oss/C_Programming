
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Perecentage
//  Input         : Integer
//  Output        : Float
//  Description   : Accept total marks and obtained marks from user and calculate percentage
//  Date          : 15/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////
 
float Percentage(int iNo1, int iNo2)
{
   float fpercentage = 0.02f;
   fpercentage = ((float)iNo2/(float)iNo1)*100;
   
   return fpercentage;
    
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    float fRet = 0.02f;

    printf("Please enter total marks : \n");
    scanf("%d",&iValue1);

    printf("Please enter obtained marks : \n");
    scanf("%d",&iValue2);

    fRet = Percentage(iValue1,iValue2);

    printf("Percentage is : %.2f %% ",fRet);

    return 0;
}