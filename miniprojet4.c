#include <stdio.h>
#include <string.h>

struct Etudiant {
    int id;
    char nom[50];
    char prenom[50];
    int age;
    float moyenne;
};

struct Cours {
    char code[10];
    char nom[50];
    int credits;
    float note;
};

struct Etudiant etudiants[10];
int nbEtudiants = 0;

struct Cours cours[10];
int nbCours = 0;

void ajouterEtudiant() 
{
    printf("id : ");
    scanf("%d", &etudiants[nbEtudiants].id);

    printf("nom : ");
    scanf("%s", etudiants[nbEtudiants].nom);

    printf("Prenom : ");
    scanf("%s", etudiants[nbEtudiants].prenom);

    printf("age : ");
    scanf("%d", &etudiants[nbEtudiants].age);

    printf("moyenne : ");
    scanf("%f", &etudiants[nbEtudiants].moyenne);

    nbEtudiants++;
}

void ajouterCours() 
{
    printf("code : ");
    scanf("%s", cours[nbCours].code);

    printf("nom : ");
    scanf("%s", cours[nbCours].nom);

    printf("credits : ");
    scanf("%d", &cours[nbCours].credits);

    printf("note : ");
    scanf("%f", &cours[nbCours].note);

    nbCours++;
}

void afficherEtudiants() 
{
    for (int i = 0; i < nbEtudiants; i++) 
    {
        printf("id: %d | %s %s | age: %d | moyenne: %.2f\n",
               etudiants[i].id, etudiants[i].prenom, etudiants[i].nom,
               etudiants[i].age, etudiants[i].moyenne);
    }
}

void afficherCours() 
{
    for (int i = 0; i < nbCours; i++) 
    {
        printf("code: %s | nom: %s | credits: %d | note: %.2f\n",
               cours[i].code, cours[i].nom, cours[i].credits, cours[i].note);
    }
}

void rechercherEtudiant() 
{
    int id;
    printf("id a rechercher : ");
    scanf("%d", &id);

    for (int i = 0; i < nbEtudiants; i++) 
    {
        if (etudiants[i].id == id) 
        {
            printf("trouve : %s %s | moyenne: %.2f\n",
                   etudiants[i].prenom, etudiants[i].nom, etudiants[i].moyenne);
            return;
        }
    }
    printf("etudiant non trouve.\n");
}

void modifierNoteCours() 
{
    char code[10];
    printf("code du cours : ");
    scanf("%s", code);

    for (int i = 0; i < nbCours; i++) 
    {
        if (strcmp(cours[i].code, code) == 0) 
        {
            printf("note actuelle : %.2f\n", cours[i].note);
            printf("nouvelle note : ");
            scanf("%f", &cours[i].note);
            return;
        }
    }
    printf("cours non trouve.\n");
}

int main() 
{
    int choix;

    do {
        printf("\n1. ajouter etudiant\n");
        printf("2. ajouter cours\n");
        printf("3. afficher etudiants\n");
        printf("4. afficher cours\n");
        printf("5. rechercher etudiant\n");
        printf("6. modifier note cours\n");
        printf("0. quitter\n");
        printf("choix : ");
        scanf("%d", &choix);

        switch (choix) 
        {
            case 1: ajouterEtudiant(); break;
            case 2: ajouterCours(); break;
            case 3: afficherEtudiants(); break;
            case 4: afficherCours(); break;
            case 5: rechercherEtudiant(); break;
            case 6: modifierNoteCours(); break;
            case 0: printf("fin du programme.\n"); break;
            default: printf("choix invalide.\n");
        }
    } while (choix != 0);

    return 0;
}
