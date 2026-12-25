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

int DisplayPerfect(PNODE Head)
{
    int iCount = 0;

    while (Head != NULL)
    {
        int iNo = Head->Data;
        int iSum = 0;

        if (iNo > 1)
        {
            for (int i = 1; i <= iNo / 2; i++)
            {
                if (iNo % i == 0)
                {
                    iSum += i;
                }
            }

            if (iSum == iNo)
            {
                printf("%d\t", iNo);
                iCount++;
            }
        }

        Head = Head->Next;
    }

    printf("\n");
    return iCount;
}

int main()
{
    PNODE First = NULL;

    // |11|->|28|->|17|->|41|->|6|->|89|
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    int iRet = DisplayPerfect(First);
    printf("Total perfect elements: %d\n", iRet);

    return 0;
}