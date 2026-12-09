#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }

    return -1;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;

    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements:\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    printf("Enter the number to search:\n");
    scanf("%d", &iValue);

    iRet = LastOcc(ptr, iSize, iValue);

    if(iRet == -1)
    {
        printf("Number is not present\n");
    }
    else
    {
        printf("Last occurrence is at index: %d\n", iRet);
    }

    free(ptr);

    return 0;
}