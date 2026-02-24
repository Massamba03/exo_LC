#include <stdio.h>

// Définition de la structure Employe
typedef struct {
    int code;
    float salaire;
    char fonction[50];
    int nbEnfants;
} Employe;

int main() {
    // Déclaration du tableau pour 10 employés
    Employe personnel[10];
    int i;
    int sansEnfant = 0; // Compteur pour les employés sans enfants

    printf("--- Saisie des donnees de 10 employes ---\n");

    // Boucle de saisie
    for (i = 0; i < 10; i++) {
        printf("\nEmploye n°%d :\n", i + 1);
        printf("Code : ");
        scanf("%d", &personnel[i].code);

        printf("Salaire : ");
        scanf("%f", &personnel[i].salaire);

        printf("Fonction : ");
        scanf("%s", personnel[i].fonction);

        printf("Nombre d'enfants : ");
        scanf("%d", &personnel[i].nbEnfants);

        // On vérifie si l'employé n'a pas d'enfant pour l'ajouter au compteur
        if (personnel[i].nbEnfants == 0) {
            sansEnfant++;
        }
    }

    // Affichage des données saisies
    printf("\n--- Liste du personnel ---\n");
    printf("CODE\tSALAIRE\t\tFONCTION\tENFANTS\n");
    for (i = 0; i < 10; i++) {
        printf("%d\t%.2f\t\t%s\t\t%d\n",
                personnel[i].code,
                personnel[i].salaire,
                personnel[i].fonction,
                personnel[i].nbEnfants);
    }

    // Affichage du résultat final
    printf("\nNombre d'employes n'ayant pas d'enfants : %d\n", sansEnfant);

    return 0;
}
