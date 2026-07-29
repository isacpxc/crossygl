#ifndef TEXTURE_LOADER_H_INCLUDED
#define TEXTURE_LOADER_H_INCLUDED


unsigned char* carrega_textura(const char* caminho_arquivo, int* largura, int* altura, int* canais);


void libera_textura(unsigned char* dados);

#endif
