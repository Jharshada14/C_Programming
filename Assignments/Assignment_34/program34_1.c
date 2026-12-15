#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo <= 0)
    {
        return;
    }

    printf("%d * ", iNo);

    Display(iNo - 1);
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}