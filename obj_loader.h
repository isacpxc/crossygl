#ifndef OBJ_LOADER_H_INCLUDED
#define OBJ_LOADER_H_INCLUDED

typedef struct {
    float x, y, z;
} Vertice;

typedef struct {
    // Índices dos vértices que compõem a face (triângulo)
    int v1, v2, v3;
} Face;

typedef struct {
    Vertice* vertices;
    int num_vertices;
    Face* faces;
    int num_faces;
} ModeloOBJ;

// Função para abrir o arquivo .obj e carregar os dados
ModeloOBJ* carrega_obj(const char* caminho_arquivo);

// Libera a memória alocada para o modelo
void libera_obj(ModeloOBJ* modelo);

#endif // OBJ_LOADER_H_INCLUDED
