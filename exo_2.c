#include <stdio.h>

typedef struct {
    char nom[30];
    char prenom[30];
    int age;
} Personne;

int main() {
    Personne repertoire[100];
    int n, i;
    float sommeAges = 0;
    printf("Combien de personnes souhaitez-vous saisir (max 100) ? ");
    scanf("%d", &n);
    if (n > 100) {
        printf("Erreur : Le nombre maximum est de 100.\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("\nPersonne n°%d :\n", i + 1);
        printf("Nom : ");
        scanf("%s", repertoire[i].nom);
        printf("Prenom : ");
        scanf("%s", repertoire[i].prenom);
        printf("Age : ");
        scanf("%d", &repertoire[i].age);
        sommeAges += repertoire[i].age;
    }
        printf("\n--- Liste des personnes ---\n");
    for (i = 0; i < n; i++) {
        printf("%s %s, %d ans\n", repertoire[i].prenom, repertoire[i].nom, repertoire[i].age);
    }
    if (n > 0) {
        printf("\nMoyenne des ages : %.2f ans\n", sommeAges / n);
    }

    return 0;
}
