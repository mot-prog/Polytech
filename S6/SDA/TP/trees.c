#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include "trees.h"

///////////////////////////////////////////////////////
// affichege tree linux
void printTree_util(Dict d, char *prefix, bool isTail)
{
    if (is_empty(d))
        return;

    // Affichage de la branche actuelle
    printf("%s", prefix);
    printf(isTail ? "└── " : "├── ");

    // Affichage du mot en vert gras (\033[1;32m) puis reset de la couleur (\033[0m)
    printf("\033[1;32m%s\033[0m : %s\n", (d->def)->mot, (d->def)->descr);

    // Préparation du préfixe pour les enfants du nœud actuel
    char newPrefix[1000];
    strcpy(newPrefix, prefix);
    // Si on est sur la dernière branche, on ne descend plus la barre verticale
    strcat(newPrefix, isTail ? "    " : "│   ");

    // Savoir si l'enfant droit existe pour dessiner correctement la fin de branche
    bool hasRight = !is_empty(d->right);

    printTree_util(d->left, newPrefix, !hasRight);
    printTree_util(d->right, newPrefix, true);
}

void printTree(Dict d)
{
    if (is_empty(d))
    {
        printf(".\n0 directories\n");
        return;
    }

    // La racine s'affiche sans branche
    printf("\n\033[1;32m%s\033[0m : %s\n", (d->def)->mot, (d->def)->descr);

    bool hasRight = !is_empty(d->right);
    printTree_util(d->left, "", !hasRight);
    printTree_util(d->right, "", true);
}
///////////////////////////////////////////////////////
////2
Dict ini_dict()
{
    return NULL;
}

bool is_empty(Dict dict)
{
    return dict == NULL;
}

Dict cons(Def def, Dict left, Dict right)
{
    Dict new = malloc(sizeof(Node));
    new->def = def;
    new->left = left;
    new->right = right;
    return new;
}

void printD(Dict d)
{
    if (is_empty(d))
        return;
    else
    {
        printD(d->left);
        printf("\033[1;32m%s\033[0m : %s\n", (d->def)->mot, (d->def)->descr);
        printD(d->right);
    }
}

void freeD(Dict d)
{
    if (is_empty(d))
    {
        return;
    }
    else
    {
        freeD(d->left);
        freeD(d->right);
        free(d->def);
        free(d);
    }
}
////
////3
Dict addDef(Def def, Dict d)
{
    if (d == NULL)
        return cons(def, NULL, NULL);
    else
    {
        if (strcmp((d->def)->mot, def->mot) < 0)
            d->right = addDef(def, d->right);
        else
        {
            if (!strcmp((d->def)->mot, def->mot))
            {
                printf("\033[1;31m%s\033[0m\033[31m is already in the dictionary\033[0m\n", def->mot);
                return d;
            }
            else
                d->left = addDef(def, d->left);
        }
    }
    return d;
}

void defi(char *mot, Dict d, int *compteur)
{
    if (d == NULL)
    {
        printf("%d def visited\n", *compteur);
        printf("\033[1;31m%s\033[0m\033[31m is not in the dictionary\033[0m\n", mot);
        return;
    }
    else
    {
        if (!strcmp((d->def)->mot, mot))
        {
            printf("%d def visited\n", *compteur);
            printf("\033[1m%s\033[0m\n", (d->def)->descr);
            return;
        }
        else
        {
            if (strcmp((d->def)->mot, mot) < 0)
            {
                (*compteur)++;
                defi(mot, d->right, compteur);
            }
            else
            {
                (*compteur)++;
                defi(mot, d->left, compteur);
            }
        }
    }
}

int main()
{
    ////2
    Dict d = ini_dict();

    Def def_gauche = malloc(sizeof(struct def));
    strcpy(def_gauche->mot, "Algorithme");
    strcpy(def_gauche->descr, "Suite d'instructions permettant de resoudre un probleme.");

    Def def_racine = malloc(sizeof(struct def));
    strcpy(def_racine->mot, "Capteur");
    strcpy(def_racine->descr, "Dispositif transformant une grandeur physique en signal.");

    Def def_droit = malloc(sizeof(struct def));
    strcpy(def_droit->mot, "Routeur");
    strcpy(def_droit->descr, "Equipement reseau dirigeant les paquets de donnees.");

    d = cons(def_racine,
             cons(def_gauche, NULL, NULL),
             cons(def_droit, NULL, NULL));

    printf("Affichage classique (ordre alphabetique) :\n");
    printD(d);
    printf("NULL\n");
    printTree(d);
    // freeD(d);
    ////
    Dict dict = ini_dict();
    printf("\n");
    dict = addDef(def_droit, dict);
    printf("\n");
    printD(dict);
    dict = addDef(def_gauche, dict);
    printf("\n");
    printD(dict);
    dict = addDef(def_racine, dict);
    printf("\n");
    printD(dict);
    dict = addDef(def_racine, dict);
    printf("\n");
    printD(dict);
    printf("\n");

    int compteur = 0;
    defi("Capteur", dict, &compteur);
    free(d);
    freeD(dict);
    /// BONUS
    printf("\nBONUS\n");
    FILE *Endict;
    char s[500];
    Dict English = ini_dict();
    Endict = fopen("english-reverse.dict", "r");
    if (Endict != NULL)
    {
        while (fgets(s, 500, Endict) != NULL)
        {
            Def definition = malloc(sizeof(struct def));
            char *token = strtok(s, ":\n");
            strcpy(definition->mot, token);
            token = strtok(NULL, ":\n");
            strcpy(definition->descr, token);
            English = addDef(definition, English);
        }
        fclose(Endict);
    }
    else
        printf("Can't open the file");
    printf("\n");
    printD(English);
    freeD(English);
    return 0;
}