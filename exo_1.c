#include <stdio.h>

typedef struct {
    int code;
    char libelle [50];
    float prix;
    int quantite;
} Produit;

int main() {
    Produit p[5];
    int i, imax = 0;

    printf("--- Saisie des 5 produits ---\n");

    for (i = 0; i < 5; i++) {
        printf("\n Produit n°%d :\n", i + 1);

        printf("Code : ");
        scanf("%d", &p[i].code);
       // fflush(stdin);
        printf("Libelle : ");
        gets(p[i].libelle);
  //      getchar();
        printf("Prix : ");
        scanf("%f", &p[i].prix);

        printf("Quantite : ");
        scanf("%d", &p[i].quantite);
        if (p[i].prix > p[imax].prix) {
            imax = i;
        }
    }
    printf("\n==============================\n");
    printf("LE PRODUIT LE PLUS CHER EST :\n");
    printf("==============================\n");
    printf("Code     : %d\n", p[imax].code);
    printf("Libelle  : %s\n", p[imax].libelle);
    printf("Prix     : %.2f\n",p[imax].prix);
    printf("Quantite : %d\n", p[imax].quantite);

    return 0;
}
