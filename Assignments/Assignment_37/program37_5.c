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

int SumDigit(PNODE Head)
{
    int iCount = 0;

    while (Head != NULL)
    {
        int iNo = Head->Data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        int iSum = 0;
        while (iNo != 0)
        {
            iSum += iNo % 10;
            iNo /= 10;
        }

        printf("%d\t", iSum);
        iCount++;
        Head = Head->Next;
    }

    printf("\n");
    return iCount;
}

int main()
{
    PNODE First = NULL;

    // |110|->|230|->|20|->|240|->|640|
    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    int iRet = SumDigit(First);
    printf("Total elements processed: %d\n", iRet);

    return 0;
}
