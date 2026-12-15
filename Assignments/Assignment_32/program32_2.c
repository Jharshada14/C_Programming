#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d ", iCnt);

        iCnt++;

        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}