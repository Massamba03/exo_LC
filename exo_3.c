#include <stdio.h>

// Définition de la structure Etudiant
typedef struct {
    char nom[30];
    char prenom[30];
    char matricule[15];
    float moyenne;
} Etudiant;

int main() {
    // On déclare un tableau pouvant contenir jusqu'à 100 étudiants
    Etudiant classe[100];
    int k, i;
    int indiceMax = 0; // Pour stocker la position du meilleur
    int indiceMin = 0; // Pour stocker la position du moins bon

    printf("Combien d'etudiants souhaitez-vous saisir ? ");
    scanf("%d", &k);

    // Saisie des données
    for (i = 0; i < k; i++) {
        printf("\nEtudiant n°%d :\n", i + 1);
        printf("Matricule : ");
        scanf("%s", classe[i].matricule);
        printf("Nom : ");
        scanf("%s", classe[i].nom);
        printf("Prenom : ");
        scanf("%s", classe[i].prenom);
        printf("Moyenne : ");
        scanf("%f", &classe[i].moyenne);

        // On compare pour trouver le meilleur
        if (classe[i].moyenne > classe[indiceMax].moyenne) {
            indiceMax = i;
        }

        // On compare pour trouver le moins bon
        if (classe[i].moyenne < classe[indiceMin].moyenne) {
            indiceMin = i;
        }
    }

    // Affichage des résultats
    printf("\n========================================");
    printf("\nRESULTATS DE LA CLASSE");
    printf("\n========================================");

    printf("\nLe meilleur etudiant est : %s %s", classe[indiceMax].prenom, classe[indiceMax].nom);
    printf("\nMatricule : %s | Moyenne : %.2f", classe[indiceMax].matricule, classe[indiceMax].moyenne);

    printf("\n----------------------------------------");

    printf("\nL'etudiant ayant la plus faible moyenne est : %s %s", classe[indiceMin].prenom, classe[indiceMin].nom);
    printf("\nMatricule : %s | Moyenne : %.2f\n", classe[indiceMin].matricule, classe[indiceMin].moyenne);

    return 0;
}
