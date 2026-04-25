#include <stdio.h>

typedef struct Paciente {
    int id;
    struct Paciente *next;
    struct Paciente *previous;
} Paciente;

typedef struct DList {
    Paciente *head;
    Paciente *tail;
    int size;
} DList;

int buscar_paciente_reverso(DList *list, int id_procurado) {
    if (list == NULL || list->tail == NULL) {
        return 0; // Lista vazia
    }

    Paciente *atual = list->tail;

    while (atual != NULL) {
        if (atual->id == id_procurado) {
            return 1; // Encontrou
        }
        atual = atual->previous; 
    }

    return 0; 
}