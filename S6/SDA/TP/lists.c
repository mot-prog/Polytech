#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "lists.h"
////////////////////fonctions cours
// 1
IntList cons(int i, IntList next)
{
    IntList p = malloc(sizeof(Node));
    p->val = i;
    p->next = next;
    return p;
}
void addAfter(int i, IntList p)
{
    IntList next = cons(i, p->next);
    p->next = next;
}
// 2
void addHead(int i, IntList *l)
{
    IntList head = cons(i, *l);
    *l = head;
}
// 4
void deleteHead(IntList *l)
{
    IntList p = *l;
    *l = (*l)->next;
    free(p);
}
void deleteAfter(IntList p)
{
    IntList next = p->next;
    p->next = next->next;
    free(next);
}
/////////////////////

// 3
void printL(IntList l)
{
    if (l == NULL)
    {
        printf(" NULL\n");
    }
    else
    {
        printf(" %d ->", l->val);
        printL(l->next);
    }
}
// 5
void freeL(IntList l)
{
    if (l != NULL)
    {
        printf("Libération du noeud contenant la valeur : %d\n", l->val);
        deleteHead(&l);
        freeL(l);
    }
}

bool in_list(int i, IntList l)
{
    if (l == NULL)
        return false;
    else
    {
        if (i == l->val)
            return true;
        else
            return in_list(i, l->next);
    }
}

bool is_set(IntList l)
{
    if (l == NULL)
        return true;
    else
    {
        if (in_list(l->val, l->next))
            return false;
        else
            return is_set(l->next);
    }
}

IntList unionL(IntList l1, IntList l2)
{
    if (l1 == NULL)
        return l2;
    else
    {
        if (in_list(l1->val, l2))
            return unionL(l1->next, l2);
        else
        {
            IntList lu = cons(l1->val, unionL(l1->next, l2));
            return lu;
        }
    }
}

IntList interL(IntList l1, IntList l2)
{
    if (l1 == NULL)
        return NULL;
    else
    {
        if (!in_list(l1->val, l2))
            return interL(l1->next, l2);
        else
        {
            IntList li = cons(l1->val, interL(l1->next, l2));
            return li;
        }
    }
}

int main()
{
    IntList l = cons(5, cons(4, cons(3, NULL)));
    IntList x = NULL;
    printf("\033[1mliste l :\033[0m");
    printL(l);
    printf("\033[1mliste x :\033[0m");
    printL(x);
    printf("\033[1mfree l :\033[0m\n");
    freeL(l);
    addHead(1, &x);
    addHead(2, &x);
    addHead(3, &x);
    addHead(9, &x);
    addAfter(5, x);
    printf("\033[1mliste x :\033[0m");
    printL(x);

    // SETS
    for (int i = 0; i < 10; i++)
    {
        if (in_list(i, x))
            printf("\033[1m%d\033[0m est dans la liste x\n", i);
    }
    if (is_set(x))
        printf("x is a set\n");
    addAfter(5, x);
    printf("\033[1mliste x :\033[0m");
    printL(x);
    if (is_set(x))
        printf("x is a set\n");
    deleteAfter(x);
    printf("\033[1mliste x :\033[0m");
    printL(x);
    if (is_set(x))
        printf("x is a set\n");

    IntList k = cons(1, cons(10, cons(30, NULL)));
    printf("\033[1mliste k :\033[0m");
    printL(k);
    IntList lu = NULL;
    if (is_set(x) && is_set(k))
        lu = unionL(x, k);
    printf("\033[1mliste x U k :\033[0m");
    printL(lu);
    IntList i = cons(3, cons(9, cons(1, cons(50, cons(0, cons(15, NULL))))));
    IntList li = NULL;
    printf("\033[1mliste i :\033[0m");
    printL(i);
    if (is_set(x) && is_set(i))
        li = interL(x, i);
    printf("\033[1mliste x n i :\033[0m");
    printL(li);
    return 0;
}

// TODO
// questions 5 / 6