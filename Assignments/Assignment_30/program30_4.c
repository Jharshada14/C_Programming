#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iStart = 0, iEnd = 0;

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

    printf("Enter starting number:\n");
    scanf("%d", &iStart);

    printf("Enter ending number:\n");
    scanf("%d", &iEnd);

    if(iStart > iEnd)
    {
        printf("Invalid range\n");
        free(ptr);
        return EXIT_FAILURE;
    }

    printf("Elements within the given range are:\n");

    Display(ptr, iSize, iStart, iEnd);

    free(ptr);

    return 0;
}