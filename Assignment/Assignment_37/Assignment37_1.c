#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

////////////////////////////////////////////////////////
//
// Function Name : DisplayPerfect
// Input         : PNODE
// Output        : Void
// Description   : Displays all perfect numbers from
//                 a Singly Linear Linked List.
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

void DisplayPerfect(PNODE Head)
{
    int i = 0;
    int iSum = 0;
    int iNo = 0;
    int iCount = 0;

    BOOL bFlag = FALSE;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iSum = 0;
        bFlag = FALSE;

        for(i = 1; i <= iNo / 2; i++)
        {
            if(iNo % i == 0)
            {
                iSum = iSum + i;
            }
        }

        if((iSum == iNo) && (iNo > 1))
        {
            bFlag = TRUE;
        }

        if(bFlag == TRUE)
        {
            printf("%d\t", iNo);
            iCount++;
        }

        Head = Head->Next;
    }

}

int main()
{
    PNODE First = NULL;
    
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPerfect(First);

    return EXIT_SUCCESS;
}