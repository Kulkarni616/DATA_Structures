#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////
//
// Function Name : SearchFirstOcc
// Input         : PNODE, Integer
// Output        : Integer
// Description   : Searches the first occurrence of
//                 a given element in a singly linear
//                 linked list and returns its position.
//                 Returns -1 if the element is not found.
// Date          : 25/12/2026
// Author        : Snehal Sunil Kulkarni
//
////////////////////////////////////////////////////////

#define TRUE    1
#define FALSE   0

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

int SearchFirstOcc(PNODE Head, int no)
{
    int iPos = 1;
    BOOL bFlag = FALSE;

    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            bFlag = TRUE;
            break;
        }

        iPos++;
        Head = Head->Next;
    }

    if(bFlag == FALSE)
    {
        iPos = -1;
    }

    return iPos;
}


int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    iRet = SearchFirstOcc(First, 30);

    printf("First occurrence is at position : %d\n", iRet);

    return EXIT_SUCCESS;
}