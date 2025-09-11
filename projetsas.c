#include <stdio.h>
#include <string.h>

#define MAX_JOUEURS 100
#define poste1 "Gardien"
#define poste2 "Defenseur"
#define poste3 "Milieu"
#define poste4 "Attaquant"

typedef struct {
    int id;
    char nom[50];
    char prenom[50];
    int numeroMaillot;
    char poste[50];
    int age;
    int buts;
    char dateInscription[50];
    char statut[50];
} joueur;

joueur joueurs[MAX_JOUEURS];
int nombreJoueurs = 0;
int ajoutID = 1;
void ajouterJoueur() {
    if (nombreJoueurs >= MAX_JOUEURS) {
        printf("⚠ Impossible d'ajouter plus de joueurs !\n");
        return;
    }

    joueur j;
    j.id = ajoutID++;
 
    printf("\n--- Ajouter un joueur ---\n");
    printf("Nom : ");
    scanf("%s", j.nom);
    printf("Prenom : ");
    scanf("%s", j.prenom);
    printf("Numero de maillot : ");
    scanf("%d", &j.numeroMaillot);
    int choix1;
    do{
    printf("le poste de joueur:\t1-gardien \t2-defenseur \t3-milieu \t4-attaquant\n: ");
    printf("entrer votre choix validé :");
    scanf("%d",&choix1);
    getchar();
     if (choix1 < 1 || choix1 > 4)
        printf("\nChoix invalide !\n");
} while (choix1 < 1 || choix1 > 4);
switch (choix1)
    {
        case 1:
            strcpy(joueur[nombreJoueurs].poste, poste1);
            break;
        case 2:
            strcpy(joueur[nombreJoueurs].poste, poste2);
            break;
        case 3:
            strcpy(joueur[nombreJoueurs].poste, poste3);
            break;
        case 4:
            strcpy(joueur[nombreJoueurs].poste, poste4);
            break;
        default:
            printf("\nChoix invalide !\n");
            goto valide;
            break;
    }
    printf("Age : ");
    scanf("%d", &j.age);
    printf("Nombre de buts : ");
    scanf("%d", &j.buts);
    printf("Statut (titulaire/remplacant) : ");
    scanf("%s", j.statut);

    joueurs[nombreJoueurs++] = j;
    printf("✅ Joueur ajoute avec succes ! ID = %d\n", j.id);
}
void ajouterPlusieursJoueurs() {
    int n;
    printf("\nCombien de joueurs voulez-vous ajouter ? ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        ajouterJoueur();
    }
}
int main() {
    int choix;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Ajouter un joueur\n");
        printf("2. Ajouter plusieurs joueurs\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: ajouterJoueur(); break;
            case 2: ajouterPlusieursJoueurs(); break;
            case 0: printf("👋 Au revoir !\n"); break;
            default: printf("⚠ Choix invalide.\n");
        }
    } while (choix != 0);

    return 0;
}