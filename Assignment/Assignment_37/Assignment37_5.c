#include <stdio.h>
#include <stdlib.h>

////////////////////////////////////////////////////////
//
// Function Name : SumDigit
// Input         : PNODE
// Output        : Void
// Description   : Displays the sum of digits of
//                 each element from a Singly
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

    if(newn != NULL)
    {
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
}

void SumDigit(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iSum = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t", iSum);

        Head = Head->Next;
    }

}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    SumDigit(First);

    return EXIT_SUCCESS;
}