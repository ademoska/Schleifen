#include <stdio.h>

int main() {
    // Programm startet
    printf("Programm startet...\n");

    // Schleife von 2 bis 20 in 2er Schritten
    for (int i = 2; i <= 20; i += 2) {
        
        // Dialog im Code:
        // Programm: "Ich bin jetzt bei Zahl i"
        // Entwickler: "Ist sie gerade?" -> Ja, weil wir nur gerade gehen
        
        printf("%d ", i);
    }

    printf("\nFertig!\n");

    return 0;
}