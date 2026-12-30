
#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
//  Function name : Range
//  Input         : Integer Array, Integer, Integer, Integer
//  Output        : None
//  Description   : Display all elements from given range
//  Date          : 09/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int iStart = 0, iEnd = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d",&iSize);

    printf("Enter the starting point: ");
    scanf("%d",&iStart);

    printf("Enter the ending point: ");
    scanf("%d",&iEnd);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : ");
        scanf("%d",&p[iCnt]);
    }

    Range(p, iSize, iStart, iEnd);

    free(p);

    return 0;
}
