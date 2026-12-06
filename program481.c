#include <stdio.h>
#include <stdlib.h>

/*
     struct node = NODE
     Struct node * = PNODE
     struct node ** = PPNODE
*/

#pragma pack(1)  

struct node
{
    int data ;            
    struct  node *next;   
                          
};

typedef struct node NODE;     //manage by compiler
typedef struct node * PNODE;
typedef struct node ** PPNODE;

int main()
{
   struct node obj;
   struct node *p = NULL;
   struct node **q = NULL;

   obj.data = 11;
   obj.next = NULL;

   p = &obj;
   q = &p;

   return EXIT_SUCCESS;
}
