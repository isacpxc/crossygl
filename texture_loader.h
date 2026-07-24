#ifndef TEXTURE_LOADER_H_INCLUDED
#define TEXTURE_LOADER_H_INCLUDED

// Função para carregar imagem e retornar o array de bytes (RGB ou RGBA)
unsigned char* carrega_textura(const char* caminho_arquivo, int* largura, int* altura, int* canais);

// Libera a memória da textura
void libera_textura(unsigned char* dados);

#endif // TEXTURE_LOADER_H_INCLUDED
