#include <stdio.h>
#include <stdlib.h>

void afficherMenu() {
    printf("\n=== Convertisseur de Bases ===\n");
    printf("1. Décimal → Binaire\n");
    printf("2. Décimal → Octal\n");
    printf("3. Décimal → Hexadécimal\n");
    printf("4. Quitter\n");
    printf("==============================\n");
}

void decimalToBinary(int n) {
    int binaire[32];
    int i = 0;
    if (n == 0) {
        printf("0");
        return;
    }
    while (n > 0) {
        binaire[i] = n % 2;
        n = n / 2;
        i++;
    }
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binaire[j]);
    }
}

int main() {
    int choix, nombre;

    while (1) {
        afficherMenu();
        printf("Votre choix : ");
        scanf("%d", &choix);

        if (choix == 4) {
            printf("Merci d'avoir utilisé le convertisseur ! 👋\n");
            break;
        }

        printf("Entrez un nombre décimal : ");
        scanf("%d", &nombre);

        switch (choix) {
            case 1:
                printf("Binaire : ");
                decimalToBinary(nombre);
                printf("\n");
                break;
            case 2:
                printf("Octal : %o\n", nombre);
                break;
            case 3:
                printf("Hexadécimal : %X\n", nombre);
                break;
            default:
                printf("Choix invalide !\n");
        }
    }

    return 0;
}
