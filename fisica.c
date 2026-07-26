#include "fisica.h"
#include <GL/glut.h> // Para os códigos de tecla (GLUT_KEY_UP, etc)

float sapo_x;
float sapo_z;
Carro carros[NUM_CARROS];

void init_fisica(void) {
    sapo_x = 0.0f;
    sapo_z = 8.0f;

    carros[0] = (Carro){-8.0f,  4.0f,  0.1f, 0};
    carros[1] = (Carro){ 8.0f,  0.0f, -0.15f, 1};
    carros[2] = (Carro){-5.0f, -4.0f,  0.12f, 0};
    carros[3] = (Carro){ 5.0f, -8.0f, -0.08f, 1};
}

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

static void verifica_colisoes(void) {
    for (int i = 0; i < NUM_CARROS; i++) {
        if (colisao_aabb(sapo_x, sapo_z, 0.8f, 0.8f, carros[i].x, carros[i].z, 2.0f, 1.0f)) {
            // Morte
            sapo_x = 0.0f;
            sapo_z = 8.0f;
        }
    }
}

void atualiza_fisica(void) {
    for (int i=0; i<NUM_CARROS; i++) {
        carros[i].x += carros[i].vel;
        if (carros[i].vel > 0 && carros[i].x > 12.0f) carros[i].x = -12.0f;
        if (carros[i].vel < 0 && carros[i].x < -12.0f) carros[i].x = 12.0f;
    }
    verifica_colisoes();
}

void move_sapo(int key) {
    if (key == GLUT_KEY_UP) sapo_z -= 1.0f;
    if (key == GLUT_KEY_DOWN) sapo_z += 1.0f;
    if (key == GLUT_KEY_LEFT) sapo_x -= 1.0f;
    if (key == GLUT_KEY_RIGHT) sapo_x += 1.0f;
    
    if (sapo_x < -10.0f) sapo_x = -10.0f;
    if (sapo_x > 10.0f) sapo_x = 10.0f;
    if (sapo_z > 10.0f) sapo_z = 10.0f;
    if (sapo_z < -10.0f) sapo_z = -10.0f;
}
