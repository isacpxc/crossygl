#include "texture_loader.h"

// Define a implementação apenas uma vez
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"

unsigned char* carrega_textura(const char* caminho_arquivo, int* largura, int* altura, int* canais) {
    // Inverte a imagem verticalmente, pois o OpenGL tem a origem (0,0) da textura no canto inferior esquerdo
    stbi_set_flip_vertically_on_load(1);
    
    // O último parâmetro como 0 indica que queremos os canais originais do arquivo
    unsigned char* dados = stbi_load(caminho_arquivo, largura, altura, canais, 0);
    return dados;
}

void libera_textura(unsigned char* dados) {
    stbi_image_free(dados);
}
