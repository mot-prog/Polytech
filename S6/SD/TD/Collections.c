#include <stdio.h>

typedef struct
{
    int jour;
    int mois;
    int annee;
} date;

typedef struct
{
    int NIP;
    char nom[20];
    char prenom[20];
    date date;
    float grades[10];
} student;

typedef struct
{
    student group[25];
    int last;
} class;

float moy(float t[], int size)
{
    float moy = 0;
    for (int i = 0; i < size; i++)
    {
        moy += t[i];
    }
    return moy / (float)size;
}
void add(class *class, student student)
{
    if ((*class).last < 25)
    {
        int i = (*class).last;
        int insertion = student.NIP;
        while (i >= 0)
        {
            if (insertion == (*class).group[i].NIP)
            {
                printf("student already in the class\n");
                return;
            }
            i--;
        }
        (*class).last++;
        i = (*class).last - 1;
        while (i >= 0)
        {
            if (insertion > (*class).group[i].NIP)
            {
                (*class).group[i + 1] = student;
                return;
            }
            else
                (*class).group[i + 1] = (*class).group[i];
            i--;
        }

        (*class).group[i + 1] = student;
    }
    else
        printf("class is full");
}
void print_date(date d)
{
    printf("%d/%d/%d\n", d.jour, d.mois, d.annee);
}
void print_student(student s)
{
    printf("NIP = %d\nnom = %s \nprenom = %s\ndate = ", s.NIP, s.nom, s.prenom);
    print_date(s.date);
    printf("Moyenne = %.2f\n", moy(s.grades, 7));
}
void print_class(class c)
{
    for (int i = 0; i < c.last + 1; i++)
    {
        print_student(c.group[i]);
        printf("\n");
    }
}
int main()
{
    student student1 = {
        .NIP = 1234,
        .nom = "Lucas",
        .prenom = "Lup",
        .date.jour = 5,
        .date.mois = 11,
        .date.annee = 2005,
        .grades = {5.5, 8.2, 9.1, 6.0, 4.8, 12.3, 3.3}};
    student student2 = {
        .NIP = 1225,
        .nom = "Pierre",
        .prenom = "Jeve",
        .date.jour = 5,
        .date.mois = 01,
        .date.annee = 2004,
        .grades = {5.5, 0.2, 10, 6.45, 4.2, 14.3, 0.3}};
    class class1 = {
        .group[0] = student1,
        .last = 0};
    add(&class1, student2);
    print_class(class1);
    return 0;
}