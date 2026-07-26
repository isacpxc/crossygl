#include "sombra.h"

void cria_matriz_sombra(float plano_chao[4], float pos_luz[4], float matriz_sombra[16]) {
    // Calcula o produto escalar (dot product) entre o plano e a pos_luz
    float dot = plano_chao[0]*pos_luz[0] + 
                plano_chao[1]*pos_luz[1] + 
                plano_chao[2]*pos_luz[2] + 
                plano_chao[3]*pos_luz[3];

    matriz_sombra[0]  = dot - pos_luz[0]*plano_chao[0];
    matriz_sombra[4]  = 0.0f - pos_luz[0]*plano_chao[1];
    matriz_sombra[8]  = 0.0f - pos_luz[0]*plano_chao[2];
    matriz_sombra[12] = 0.0f - pos_luz[0]*plano_chao[3];

    matriz_sombra[1]  = 0.0f - pos_luz[1]*plano_chao[0];
    matriz_sombra[5]  = dot - pos_luz[1]*plano_chao[1];
    matriz_sombra[9]  = 0.0f - pos_luz[1]*plano_chao[2];
    matriz_sombra[13] = 0.0f - pos_luz[1]*plano_chao[3];

    matriz_sombra[2]  = 0.0f - pos_luz[2]*plano_chao[0];
    matriz_sombra[6]  = 0.0f - pos_luz[2]*plano_chao[1];
    matriz_sombra[10] = dot - pos_luz[2]*plano_chao[2];
    matriz_sombra[14] = 0.0f - pos_luz[2]*plano_chao[3];

    matriz_sombra[3]  = 0.0f - pos_luz[3]*plano_chao[0];
    matriz_sombra[7]  = 0.0f - pos_luz[3]*plano_chao[1];
    matriz_sombra[11] = 0.0f - pos_luz[3]*plano_chao[2];
    matriz_sombra[15] = dot - pos_luz[3]*plano_chao[3];
}
