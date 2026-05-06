#include <stdio.h>

int main() {

    // äußere Schleife = Zeilen
    for (int zeile = 1; zeile <= 10; zeile++) {

        // innere Schleife = Spalten
        for (int spalte = 1; spalte <= 10; spalte++) {

            int produkt = zeile * spalte;

            // Dialog:
            // Programm: "Ich rechne zeile * spalte"
            // Beispiel: "3 * 4 = 12"

            printf("%4d", produkt);
        }

        // neue Zeile
        printf("\n");
    }

    printf("Tabelle fertig!\n");

    return 0;
}