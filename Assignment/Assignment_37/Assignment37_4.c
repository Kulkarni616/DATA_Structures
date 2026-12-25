#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

////////////////////////////////////////////////////////
//
// Function Name : SecMaximum
// Input         : PNODE
// Output        : Integer
// Description   : Finds and returns the second
//                 maximum element from a Singly
//                 Linear Linked List.
// Date          : 25/12/2026
// Author        : Snehal Sunil Kulkarni
//
////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        return;
    }

    newn->Next = NULL;
    newn->Data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

int SecMaximum(PNODE Head)
{
    int iMax = 0;
    int iSecMax = 0;
    int iTemp = 0;

    if(Head == NULL || Head->Next == NULL)
    {
        return 0;
    }

    iMax = Head->Data;
    iSecMax = Head->Next->Data;

    if(iSecMax > iMax)
    {
        iTemp = iMax;
        iMax = iSecMax;
        iSecMax = iTemp;
    }

    Head = Head->Next->Next;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iSecMax = iMax;
            iMax = Head->Data;
        }
        else if(Head->Data > iSecMax && Head->Data < iMax)
        {
            iSecMax = Head->Data;
        }

        Head = Head->Next;
    }

    return iSecMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);

    printf("Second maximum element is : %d\n", iRet);

    return EXIT_SUCCESS;
}
