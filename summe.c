#include <stdio.h>

int main() {
    int zahl = 1;
    int summe = 0;

    printf("Gib Zahlen ein (0 beendet):\n");

    while (zahl != 0) {
        printf("Zahl eingeben: ");
        scanf("%d", &zahl);

        // Dialog:
        // Benutzer: "Hier ist eine Zahl"
        // Programm: "Ist sie 0?"
        
        if (zahl != 0) {
            // Programm: "Okay, ich addiere sie!"
            summe = summe + zahl;
        } else {
            // Programm: "Oh, 0! Ich höre auf."
        }
    }

    printf("Summe = %d\n", summe);

    return 0;
}