#include "texture_loader.h"


#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"

unsigned char* carrega_textura(const char* caminho_arquivo, int* largura, int* altura, int* canais) {

    stbi_set_flip_vertically_on_load(1);
    

    unsigned char* dados = stbi_load(caminho_arquivo, largura, altura, canais, 0);
    return dados;
}

void libera_textura(unsigned char* dados) {
    stbi_image_free(dados);
}
