#include <stdio.h>
#include <string.h>

#define MAX_CONTACTS 100
typedef struct {
    char nom[50];
    char telephone[20];
    char email[50];
} Contact;

Contact contacts[MAX_CONTACTS];
int nbContacts = 0;


void ajouterContact() {
    if (nbContacts < MAX_CONTACTS) {
        printf("Nom : ");
        scanf(" %[^\n]", contacts[nbContacts].nom);
        printf("Téléphone : ");
        scanf(" %[^\n]", contacts[nbContacts].telephone);
        printf("E-mail : ");
        scanf(" %[^\n]", contacts[nbContacts].email);
        nbContacts++;
        printf("Contact ajouté avec succès.\n");
    } else {
        printf("Carnet plein, impossible d'ajouter.\n");
    }
}


void modifierContact() {
    char nom[50];
    printf("Entrez le nom du contact à modifier : ");
    scanf(" %[^\n]", nom);

    for (int i = 0; i < nbContacts; i++) {
        if (strcmp(contacts[i].nom, nom) == 0) {
            printf("Nouveau téléphone : ");
            scanf(" %[^\n]", contacts[i].telephone);
            printf("Nouvel e-mail : ");
            scanf(" %[^\n]", contacts[i].email);
            printf("Contact modifié avec succès.\n");
            return;
        }
    }
    printf("Contact introuvable.\n");
}


void supprimerContact() {
    char nom[50];
    printf("Entrez le nom du contact à supprimer : ");
    scanf(" %[^\n]", nom);

    for (int i = 0; i < nbContacts; i++) {
        if (strcmp(contacts[i].nom, nom) == 0) {
            for (int j = i; j < nbContacts - 1; j++) {
                contacts[j] = contacts[j + 1];
            }
            nbContacts--;
            printf("Contact supprimé avec succès.\n");
            return;
        }
    }
    printf("Contact introuvable.\n");
}


void afficherContacts() {
    if (nbContacts == 0) {
        printf("Aucun contact enregistré.\n");
        return;
    }
    printf("\nListe des contacts :\n");
    for (int i = 0; i < nbContacts; i++) {
        printf("Nom : %s | Téléphone : %s | Email : %s\n",
               contacts[i].nom, contacts[i].telephone, contacts[i].email);
    }
}


void rechercherContact() {
    char nom[50];
    printf("Entrez le nom du contact à rechercher : ");
    scanf(" %[^\n]", nom);

    for (int i = 0; i < nbContacts; i++) {
        if (strcmp(contacts[i].nom, nom) == 0) {
            printf("Nom : %s | Téléphone : %s | Email : %s\n",
                   contacts[i].nom, contacts[i].telephone, contacts[i].email);
            return;
        }
    }
    printf("Contact introuvable.\n");
}

int main() {
    int choix;

    do {
        printf("\n--- Carnet de Contacts ---\n");
        printf("1. Ajouter un Contact\n");
        printf("2. Modifier un Contact\n");
        printf("3. Supprimer un Contact\n");
        printf("4. Afficher Tous les Contacts\n");
        printf("5. Rechercher un Contact\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: ajouterContact(); break;
            case 2: modifierContact(); break;
            case 3: supprimerContact(); break;
            case 4: afficherContacts(); break;
            case 5: rechercherContact(); break;
            case 0: printf("Au revoir !\n"); break;
            default: printf("Choix invalide.\n");
        }
    } while (choix != 0);

    return 0;
}