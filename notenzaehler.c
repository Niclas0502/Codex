#include <stdio.h>
#include <stdlib.h>

#define MIN_NOTE 1
#define MAX_NOTE 6

int main(void) {
    int counts[MAX_NOTE + 1] = {0};
    int note;

    printf("Notenz\xc3\xa4hler (g\xc3\xbcltige Noten: %d-%d)\n", MIN_NOTE, MAX_NOTE);
    printf("Gib Noten ein, Ende mit EOF (Ctrl+D / Ctrl+Z):\n");

    while (scanf("%d", &note) == 1) {
        if (note >= MIN_NOTE && note <= MAX_NOTE) {
            counts[note]++;
        }
    }

    puts("\nAuswertung:");
    for (int i = MIN_NOTE; i <= MAX_NOTE; ++i) {
        printf("Note %d: %d\n", i, counts[i]);
    }

    return EXIT_SUCCESS;
}
