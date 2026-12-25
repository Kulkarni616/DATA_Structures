#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////
//
// Function Name : DisplaySmall
// Input         : PNODE
// Output        : Void
// Description   : Finds and displays the smallest
//                 digit of each element from a
//                 Singly Linear Linked List.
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

void DisplaySmall(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMin = 9;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMin = 9;

        if(iNo == 0)
        {
            iMin = 0;
        }

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iMin)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iMin);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    DisplaySmall(First);

    return EXIT_SUCCESS;
}