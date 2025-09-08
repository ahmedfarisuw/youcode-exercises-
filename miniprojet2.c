#include <stdio.h>
#include <string.h>

#define MAX_LIVRES 100
#define TAILLE_TITRE 50

int main() {
    char titres[MAX_LIVRES][TAILLE_TITRE];
    int quantites[MAX_LIVRES];
    int nbLivres = 0;
    int choix;
    int i, trouve, quantite, total;
    char titreRecherche[TAILLE_TITRE];

    do {
        printf("\n--- Gestion Stock Librairie ---\n");
        printf("1. Ajouter un livre\n");
        printf("2. Afficher tous les livres\n");
        printf("3. Rechercher un livre par titre\n");
        printf("4. Mettre a jour la quantite d'un livre\n");
        printf("5. Supprimer un livre\n");
        printf("6. Afficher nombre total de livres\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);
        getchar();

        switch(choix) {
            case 1:
                if (nbLivres < MAX_LIVRES) {
                    printf("Titre du livre a ajouter : ");
                    fgets(titres[nbLivres], TAILLE_TITRE, stdin);
                    titres[nbLivres][strcspn(titres[nbLivres], "\n")] = 0; // enlever \n
                    printf("Quantite : ");
                    scanf("%d", &quantites[nbLivres]);
                    getchar();
                    nbLivres++;
                } else {
                    printf("Stock plein, impossible d'ajouter plus de livres.\n");
                }
                break;

            case 2:
                if (nbLivres == 0) {
                    printf("Aucun livre dans le stock.\n");
                } else {
                    printf("Liste des livres:\n");
                    for (i = 0; i < nbLivres; i++) {
                        printf("%d. %s - Quantite : %d\n", i + 1, titres[i], quantites[i]);
                    }
                }
                break;

            case 3:
                printf("Titre a rechercher : ");
                fgets(titreRecherche, TAILLE_TITRE, stdin);
                titreRecherche[strcspn(titreRecherche, "\n")] = 0;
                trouve = 0;
                for (i = 0; i < nbLivres; i++) {
                    if (strcmp(titres[i], titreRecherche) == 0) {
                        printf("Livre trouve : %s - Quantite : %d\n", titres[i], quantites[i]);
                        trouve = 1;
                        break;
                    }
                }
                if (!trouve) {
                    printf("Livre non trouve.\n");
                }
                break;

            case 4:
                printf("Titre du livre a mettre a jour : ");
                fgets(titreRecherche, TAILLE_TITRE, stdin);
                titreRecherche[strcspn(titreRecherche, "\n")] = 0;
                trouve = 0;
                for (i = 0; i < nbLivres; i++) {
                    if (strcmp(titres[i], titreRecherche) == 0) {
                        printf("Quantite actuelle : %d\n", quantites[i]);
                        printf("Nouvelle quantite : ");
                        scanf("%d", &quantite);
                        getchar();
                        quantites[i] = quantite;
                        printf("Quantite mise a jour.\n");
                        trouve = 1;
                        break;
                    }
                }
                if (!trouve) {
                    printf("Livre non trouve.\n");
                }
                break;

            case 5:
                printf("Titre du livre a supprimer : ");
                fgets(titreRecherche, TAILLE_TITRE, stdin);
                titreRecherche[strcspn(titreRecherche, "\n")] = 0;
                trouve = 0;
                for (i = 0; i < nbLivres; i++) {
                    if (strcmp(titres[i], titreRecherche) == 0) {
                
                        int j;
                        for (j = i; j < nbLivres - 1; j++) {
                            strcpy(titres[j], titres[j + 1]);
                            quantites[j] = quantites[j + 1];
                        }
                        nbLivres--;
                        printf("Livre supprime.\n");
                        trouve = 1;
                        break;
                    }
                }
                if (!trouve) {
                    printf("Livre non trouve.\n");
                }
                break;

            case 6:
                total = 0;
                for (i = 0; i < nbLivres; i++) {
                    total += quantites[i];
                }
                printf("Nombre total de livres en stock : %d\n", total);
                break;

            case 0:
                printf("Au revoir!\n");
                break;

            default:
                printf("Choix invalide, veuillez reessayer.\n");
        }
    } while (choix != 0);

    return 0;
}
