novo->next = atual->next;
novo->previous = atual;
if (atual->next != NULL) {
    atual->next->previous = novo;
}
atual->next = novo;