#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'a';

    if(ch <= 'f')
    {
        printf("%c ", ch);

        ch++;

        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}