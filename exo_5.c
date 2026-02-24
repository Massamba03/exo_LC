#include <stdio.h>

// Définition de la structure Matiere
typedef struct {
    char nom[30];
    int coefficient;
    float note;
} Matiere;

int main() {
    Matiere listeMatiere[100]; // Tableau pouvant contenir jusqu'à 100 matières
    int n, i;
    float sommeNotes = 0;
    float moyenne;

    printf("Combien de matieres voulez-vous saisir ? ");
    scanf("%d", &n);

    // Saisie des données
    for (i = 0; i < n; i++) {
        printf("\nMatiere n°%d :\n", i + 1);
        printf("Nom de la matiere : ");
        scanf("%s", listeMatiere[i].nom);
        printf("Coefficient : ");
        scanf("%d", &listeMatiere[i].coefficient);
        printf("Note : ");
        scanf("%f", &listeMatiere[i].note);

        // On cumule la note pour le calcul de la moyenne plus tard
        sommeNotes += listeMatiere[i].note;
    }

    // Affichage des matières avec coefficient >= 2
    printf("\n--- Matieres avec un coefficient >= 2 ---\n");
    int trouve = 0;
    for (i = 0; i < n; i++) {
        if (listeMatiere[i].coefficient >= 2) {
            printf("- %s (Coef: %d, Note: %.2f)\n",
                   listeMatiere[i].nom,
                   listeMatiere[i].coefficient,
                   listeMatiere[i].note);
            trouve = 1;
        }
    }

    if (trouve == 0) {
        printf("Aucune matiere n'a un coefficient superieur ou egal a 2.\n");
    }

    // Calcul et affichage de la moyenne globale des notes
    if (n > 0) {
        moyenne = sommeNotes / n;
        printf("\n-------------------------------------------");

        return 0;

        } }
