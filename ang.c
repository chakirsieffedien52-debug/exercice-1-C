#include <stdio.h>

int main() {
    float notes[5];
    float somme = 0.0;
    float moyenne;
    float max_note;
    float min_note;
    int i;

    printf("Saisissez les 5 notes des etudiants :\n");
    for(i = 0; i < 5; i++) {
        printf("Note %d : ", i+1);
        scanf("%f", &notes[i]);
    }

    for(i = 0; i < 5; i++) {
        somme += notes[i];
    }

    moyenne = somme / 5.0;

    max_note = notes[0];
    min_note = notes[0];
    for(i = 1; i < 5; i++) {
        if(notes[i] > max_note) {
            max_note = notes[i];
        }
        if(notes[i] < min_note) {
            min_note = notes[i];
        }
    }

    printf("\nLa somme des notes est : %.2f\n", somme);
    printf("La moyenne des notes est : %.2f\n", moyenne);
    printf("La plus grande note est : %.2f\n", max_note);
    printf("La plus petite note est : %.2f\n", min_note);

    return 0;
}