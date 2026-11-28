#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

typedef struct node
{
    int val;
    struct node *left;
    struct node *right;
} Node, *Tree;

Tree cons(int val, Tree left, Tree right)
{
    Tree new = malloc(sizeof(Node));
    new->val = val;
    new->left = left;
    new->right = right;
    return new;
}
/////////I
// 1
bool isALeaf(Tree t)
{
    return !(t == NULL) && t->left == NULL && t->right == NULL;
}
// 2
int nb_node(Tree t)
{
    if (t == NULL)
        return 0;
    else
        return 1 + nb_node(t->left) + nb_node(t->right);
}
/////////II
// 1
bool in_search_tree(int val, Tree t)
{ // complexité O(log(n)) si l'arbe est équilibré. O(n) au pire.
    if (t == NULL)
        return false;
    else
    {
        if (val > t->val)
            return in_search_tree(val, t->right);
        if (val < t->val)
            return in_search_tree(val, t->left);
        else
            return true;
    }
}

// 2
void p_search_tree(Tree t)
{
    if (t == NULL)
    {
        printf(" ");
    }
    else
    {
        printf(p_search_tree(t->left));
        printf(p_search_tree(t->val));
        printf(p_search_tree(t->right));
    }
}

int main()
{
    Tree t = NULL;
    Tree left = NULL;
    Tree right = NULL;
    Tree l1 = NULL;
    Tree l2 = NULL;
    t = cons(10, left, right);
    printf("avant_ajout : t  %d\n", isALeaf(t));
    left = cons(2, l1, l2);
    Tree t_vide = NULL;
    printf("après_ajout : t  %d\n", isALeaf(t));
    printf("t_vide  %d\n", isALeaf(t_vide));
    printf("nb_nodes : t  %d\n", nb_node(t));
    printf("nb_nodes : t_vide  %d\n", nb_node(t_vide));
    printf("is in tree %d : %d\n", 10, in_search_tree(11, t));
    return 0;
}