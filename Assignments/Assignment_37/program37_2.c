#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->Data = no;
    newn->Next = *Head;
    *Head = newn;
}

BOOL IsPrime(int iNo)
{
    if (iNo <= 1)
    {
        return FALSE;
    }

    for (int i = 2; i * i <= iNo; i++)
    {
        if (iNo % i == 0)
        {
            return FALSE;
        }
    }

    return TRUE;
}

int DisplayPrime(PNODE Head)
{
    int iCount = 0;

    while (Head != NULL)
    {
        if (IsPrime(Head->Data) == TRUE)
        {
            printf("%d\t", Head->Data);
            iCount++;
        }
        Head = Head->Next;
    }

    printf("\n");
    return iCount;
}

int main()
{
    PNODE First = NULL;

    // |11|->|20|->|17|->|41|->|22|->|89|
    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    int iRet = DisplayPrime(First);
    printf("Total prime elements: %d\n", iRet);

    return 0;
}