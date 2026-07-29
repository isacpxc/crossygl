#ifndef OBJ_LOADER_H_INCLUDED
#define OBJ_LOADER_H_INCLUDED

typedef struct {
    float x, y, z;
} Vertice;

typedef struct {

    int v1, v2, v3;
} Face;

typedef struct {
    Vertice* vertices;
    int num_vertices;
    Face* faces;
    int num_faces;
} ModeloOBJ;


ModeloOBJ* carrega_obj(const char* caminho_arquivo);


void libera_obj(ModeloOBJ* modelo);

#endif
