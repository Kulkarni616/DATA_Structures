#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

////////////////////////////////////////////////////////
//
// Function Name : DisplayPrime
// Input         : PNODE
// Output        : Void
// Description   : Displays all prime numbers from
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

void DisplayPrime(PNODE Head)
{
    int i = 0;
    BOOL bFlag = TRUE;

    while(Head != NULL)
    {
        bFlag = TRUE;

        if(Head->Data <= 1)
        {
            bFlag = FALSE;
        }
        else
        {
            for(i = 2; i <= Head->Data / 2; i++)
            {
                if(Head->Data % i == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }
        }

        if(bFlag == TRUE)
        {
            printf("%d\t", Head->Data);
        }

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;
    
    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayPrime(First);

    return EXIT_SUCCESS;
}