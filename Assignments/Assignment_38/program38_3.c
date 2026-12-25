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

void DisplayProduct(PNODE Head)
{
    while (Head != NULL)
    {
        int iNo = Head->Data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        int iProd = 1;
        BOOL bHasNonZero = FALSE;

        if (iNo == 0)
        {
            iProd = 0;
        }
        else
        {
            while (iNo != 0)
            {
                int iDigit = iNo % 10;
                if (iDigit != 0)
                {
                    iProd *= iDigit;
                    bHasNonZero = TRUE;
                }
                iNo /= 10;
            }
            if (bHasNonZero == FALSE)
            {
                iProd = 0;
            }
        }

        printf("%d\t", iProd);
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    // |11|->|20|->|32|->|41|
    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayProduct(First);

    return 0;
}