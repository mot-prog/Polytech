#pragma once

typedef struct nd
{
    int val;
    struct nd *next;
} Node, *IntList;

IntList cons(int i, IntList next);
void addAfter(int i, IntList p);
void addHead(int i, IntList *l);
void deleteHead(IntList *l);
void deleteAfter(IntList p);
void printL(IntList l);
void freeL(IntList l);
IntList unionL(IntList l1, IntList l2);
IntList interL(IntList l1, IntList l2);