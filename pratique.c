#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// structure pour un noeud de la file
typedef struct Noeud {
    int valeur;
    struct Noeud *suivant;
} Noeud;

typedef struct {
    Noeud *debut;
    Noeud *fin;
} File;

// enfiler une valeur
void enfiler(File *f, int val) {
    Noeud *nouveau = malloc(sizeof(Noeud));
    nouveau->valeur = val;
    nouveau->suivant = NULL;

    if (f->fin == NULL) {
        f->debut = f->fin = nouveau;
    } else {
        f->fin->suivant = nouveau;
        f->fin = nouveau;
    }
}

// defiler une valeur
void defiler(File *f) {
    if (f->debut == NULL) return;

    Noeud *temp = f->debut;
    f->debut = temp->suivant;
    free(temp);
}