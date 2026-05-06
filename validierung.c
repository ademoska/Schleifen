#include <stdio.h>

int main() {
    int zahl;

    do {
        printf("Bitte Zahl zwischen 1 und 100 eingeben: ");
        scanf("%d", &zahl);

        // Dialog:
        // Benutzer: "Hier ist meine Zahl"
        // Programm: "Hmm... ist sie gültig?"

        if (zahl < 1 || zahl > 100) {
            printf("Fehler! Zahl ist ungültig!\n");
            // Programm: "Versuch es nochmal!"
        }

    } while (zahl < 1 || zahl > 100);

    // Programm: "Jetzt ist die Zahl gut!"
    printf("Gültige Eingabe: %d\n", zahl);

    return 0;
}