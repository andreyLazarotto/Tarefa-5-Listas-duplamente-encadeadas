void removerPaciente(Lista *list, Paciente *atual) {
    if (list == NULL || atual == NULL) return;

    if (atual->previous != NULL) {
        atual->previous->next = atual->next;
    } else {
        list->head = atual->next;
    }

    if (atual->next != NULL) {
        atual->next->previous = atual->previous;
    } else {
        list->tail = atual->previous;
    }

    free(atual);

    list->size--;
}

// exer2:O erro do código é que ele chama free que atual antes de atualizar os ponteiros da lista. 
// Depois de dar free, a memória de atual não existe mais, 
// então tentar acessar atual->previous ou atual->next vai dar erro de segmentação ou corromper a lista, 
// e lista pode quebrar porque os nós vizinhos não foram conectados corretamente e tambem o programa 
// pode travar na hora de acessar atual->previous ou atual->next.