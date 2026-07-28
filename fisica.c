#include "fisica.h"
#include <GL/glut.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include <mmsystem.h>

float galinha_x;
float galinha_z;
int pontuacao = 0;
float max_z_alcancado = 10.0f;

Faixa faixas[MAX_FAIXAS];
int num_faixas_geradas = 0;
float start_z = 10.0f;

static int colisao_aabb(float x1, float z1, float w1, float d1, 
                        float x2, float z2, float w2, float d2) {
    if (x1 + w1/2.0f > x2 - w2/2.0f &&
        x1 - w1/2.0f < x2 + w2/2.0f &&
        z1 + d1/2.0f > z2 - d2/2.0f &&
        z1 - d1/2.0f < z2 + d2/2.0f) {
        return 1;
    }
    return 0;
}

static void gera_faixa(int index, float z_pos, int forca_seguro) {
    faixas[index].ativa = 1;
    faixas[index].z_centro = z_pos;
    
    if (forca_seguro) {
        faixas[index].tipo = 0; // Grama
    } else {
        faixas[index].tipo = rand() % 2; // 0 ou 1
    }
    
    if (faixas[index].tipo == 0) {
        faixas[index].arvore_x[0] = (rand() % 24) - 12.0f;
        faixas[index].arvore_x[1] = (rand() % 24) - 12.0f;
    } else {
        faixas[index].carro_x = (rand() % 24) - 12.0f;
        faixas[index].carro_vel = ((rand() % 15) + 5) * 0.01f;
        if (rand() % 2 == 0) faixas[index].carro_vel *= -1.0f;
        faixas[index].carro_tipo_cor = rand() % 2;
    }
}

void init_fisica(void) {
    srand(time(NULL));
    galinha_x = 0.0f;
    galinha_z = start_z;
    num_faixas_geradas = 0;
    pontuacao = 0;
    max_z_alcancado = start_z;
    
    for (int i = 0; i < MAX_FAIXAS; i++) {
        float z_pos = start_z - (i * FAIXA_LARGURA);
        gera_faixa(i, z_pos, i < 3 ? 1 : 0);
        num_faixas_geradas++;
    }
}

int atualiza_fisica(void) {
    for (int i = 0; i < MAX_FAIXAS; i++) {
        if (faixas[i].ativa && faixas[i].tipo == 1) {
            faixas[i].carro_x += faixas[i].carro_vel;
            if (faixas[i].carro_vel > 0 && faixas[i].carro_x > 15.0f) faixas[i].carro_x = -15.0f;
            if (faixas[i].carro_vel < 0 && faixas[i].carro_x < -15.0f) faixas[i].carro_x = 15.0f;
        }
    }
    
    for (int i = 0; i < MAX_FAIXAS; i++) {
        if (faixas[i].ativa && faixas[i].tipo == 1) {
            if (galinha_z <= faixas[i].z_centro + 1.0f && galinha_z >= faixas[i].z_centro - 1.0f) {
                if (colisao_aabb(galinha_x, galinha_z, 0.8f, 0.8f, faixas[i].carro_x, faixas[i].z_centro, 2.0f, 1.0f)) {
                    mciSendString("play morte from 0", NULL, 0, NULL);
                    return 1; // Galinha Morreu!
                }
            }
        }
    }
    
    float z_ultima_faixa = start_z - ((num_faixas_geradas-1) * FAIXA_LARGURA);
    float z_limite = galinha_z - (30 * FAIXA_LARGURA);
    
    if (z_ultima_faixa > z_limite) {
        int slot = num_faixas_geradas % MAX_FAIXAS;
        float z_nova = start_z - (num_faixas_geradas * FAIXA_LARGURA);
        gera_faixa(slot, z_nova, 0);
        num_faixas_geradas++;
    }
    
    return 0; // Tudo Certo
}

void move_galinha(int key) {
    float futuro_x = galinha_x;
    float futuro_z = galinha_z;

    if (key == GLUT_KEY_UP) futuro_z -= 2.0f;
    if (key == GLUT_KEY_DOWN) futuro_z += 2.0f;
    if (key == GLUT_KEY_LEFT) futuro_x -= 2.0f;
    if (key == GLUT_KEY_RIGHT) futuro_x += 2.0f;
    
    int bateu_arvore = 0;
    for (int i = 0; i < MAX_FAIXAS; i++) {
        if (faixas[i].ativa && faixas[i].tipo == 0) {
            if (futuro_z <= faixas[i].z_centro + 1.0f && futuro_z >= faixas[i].z_centro - 1.0f) {
                for (int t=0; t<2; t++) {
                     if (colisao_aabb(futuro_x, futuro_z, 0.8f, 0.8f, faixas[i].arvore_x[t], faixas[i].z_centro, 1.0f, 1.0f)) {
                         bateu_arvore = 1;
                     }
                }
            }
        }
    }

    if (!bateu_arvore) {
        if (galinha_x != futuro_x || galinha_z != futuro_z) {
            mciSendString("play pulo from 0", NULL, 0, NULL);
        }
        
        galinha_x = futuro_x;
        galinha_z = futuro_z;
        
        if (galinha_z < max_z_alcancado) {
            max_z_alcancado = galinha_z;
            pontuacao = (int)((start_z - max_z_alcancado) / FAIXA_LARGURA);
        }
    }
    
    if (galinha_x < -10.0f) galinha_x = -10.0f;
    if (galinha_x > 10.0f) galinha_x = 10.0f;
    if (galinha_z > start_z) galinha_z = start_z;
}
