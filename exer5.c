void promover_paciente(DList *list, int id) {
    Paciente *atual = buscar_paciente_por_id(list, id);
    if (atual == NULL) return;

    remover_paciente(list, atual); 
    inserir_no_head(list, atual);
}