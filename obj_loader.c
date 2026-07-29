#include "obj_loader.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

ModeloOBJ* carrega_obj(const char* caminho_arquivo) {
    FILE* file = fopen(caminho_arquivo, "r");
    if (!file) {
        printf("Erro ao abrir o arquivo %s\n", caminho_arquivo);
        return NULL;
    }

    ModeloOBJ* modelo = (ModeloOBJ*)malloc(sizeof(ModeloOBJ));
    modelo->num_vertices = 0;
    modelo->num_faces = 0;

    char linha[256];
    

    while (fgets(linha, sizeof(linha), file)) {
        if (strncmp(linha, "v ", 2) == 0) modelo->num_vertices++;
        else if (strncmp(linha, "f ", 2) == 0) modelo->num_faces++;
    }

    modelo->vertices = (Vertice*)malloc(modelo->num_vertices * sizeof(Vertice));
    modelo->faces = (Face*)malloc(modelo->num_faces * sizeof(Face));


    rewind(file);

    int v_idx = 0;
    int f_idx = 0;


    while (fgets(linha, sizeof(linha), file)) {
        if (strncmp(linha, "v ", 2) == 0) {
            sscanf(linha, "v %f %f %f", &modelo->vertices[v_idx].x, &modelo->vertices[v_idx].y, &modelo->vertices[v_idx].z);
            v_idx++;
        } else if (strncmp(linha, "f ", 2) == 0) {
            int v1, v2, v3;

            char* token = strtok(linha + 2, " \t\n\r");
            if (token) v1 = atoi(token);
            
            token = strtok(NULL, " \t\n\r");
            if (token) v2 = atoi(token);
            
            token = strtok(NULL, " \t\n\r");
            if (token) v3 = atoi(token);
            

            modelo->faces[f_idx].v1 = v1 - 1;
            modelo->faces[f_idx].v2 = v2 - 1;
            modelo->faces[f_idx].v3 = v3 - 1;
            f_idx++;
        }
    }

    fclose(file);
    return modelo;
}

void libera_obj(ModeloOBJ* modelo) {
    if (modelo) {
        if (modelo->vertices) free(modelo->vertices);
        if (modelo->faces) free(modelo->faces);
        free(modelo);
    }
}
