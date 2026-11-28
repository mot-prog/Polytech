#pragma once

typedef struct def
{
    char mot[20];     // TODO: essayer en dynamique.
    char descr[5000]; // TODO: essayer en dynamique.

} *Def;

typedef struct dic
{
    Def def;
    struct dic *left;
    struct dic *right;

} Node, *Dict;

void printTree_util(Dict d, char *prefix, bool isTail);
void printTree(Dict d);
Dict ini_dict();
bool is_empty(Dict dict);
Dict cons(Def def, Dict left, Dict right);
void printD(Dict d);
void freeD(Dict d);
Dict addDef(Def def, Dict d);
void defi(char *mot, Dict d, int *compteur);