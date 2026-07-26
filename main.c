#include <GL/glut.h>
#include <stdlib.h>
#include <stdio.h>

#include "camera.h"
#include "iluminacao.h"
#include "modelos.h"
#include "materiais.h"
#include "texture_loader.h"
#include "fisica.h"
#include "sombra.h" // Modulo da Fase 3

GLuint tex_asfalto;
GLuint tex_grama;

void init(void) {
    glClearColor(0.5f, 0.8f, 1.0f, 1.0f);
    glEnable(GL_DEPTH_TEST);

    init_iluminacao();
    init_fisica();

    int w, h, c;
    unsigned char *img = carrega_textura("asfalto.jpg", &w, &h, &c);
    if(img) {
        glGenTextures(1, &tex_asfalto);
        glBindTexture(GL_TEXTURE_2D, tex_asfalto);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, w, h, 0, c == 4 ? GL_RGBA : GL_RGB, GL_UNSIGNED_BYTE, img);
        libera_textura(img);
    } else {
        printf("Aviso: Nao foi possivel carregar asfalto.jpg\n");
    }

    img = carrega_textura("grama.jpg", &w, &h, &c);
    if(img) {
        glGenTextures(1, &tex_grama);
        glBindTexture(GL_TEXTURE_2D, tex_grama);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, w, h, 0, c == 4 ? GL_RGBA : GL_RGB, GL_UNSIGNED_BYTE, img);
        libera_textura(img);
    } else {
        printf("Aviso: Nao foi possivel carregar grama.jpg\n");
    }
}

void teclado_especial(int key, int x, int y) {
    move_sapo(key);
    glutPostRedisplay();
}

void atualiza(int value) {
    atualiza_fisica();
    glutPostRedisplay();
    glutTimerFunc(16, atualiza, 0);
}

void reshape(int w, int h) {
    configura_projecao(w, h);
}

void desenha_chao() {
    GLfloat branco[] = {1.0f, 1.0f, 1.0f, 1.0f};
    GLfloat sem_brilho[] = {0.0f, 0.0f, 0.0f, 1.0f};
    glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, branco);
    glMaterialfv(GL_FRONT, GL_SPECULAR, sem_brilho);
    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
    
    glEnable(GL_TEXTURE_2D);

    // GRAMA - Fundo (Z negativo inf)
    glBindTexture(GL_TEXTURE_2D, tex_grama);
    glBegin(GL_QUADS);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(-500.0f, 0.0f, -500.0f);
        glTexCoord2f(0.0f, 160.0f); glVertex3f(-500.0f, 0.0f, -9.0f);
        glTexCoord2f(160.0f, 160.0f); glVertex3f( 500.0f, 0.0f, -9.0f);
        glTexCoord2f(160.0f, 0.0f); glVertex3f( 500.0f, 0.0f, -500.0f);
    glEnd();

    // Faixas Intercaladas de Asfalto e Grama (Z=-9 ate Z=5)
    for(int z = -9; z < 5; z += 4) {
        // Faixa de Asfalto (z ate z+2)
        glBindTexture(GL_TEXTURE_2D, tex_asfalto);
        glBegin(GL_QUADS);
            glTexCoord2f(0.0f, 0.0f); glVertex3f(-500.0f, 0.0f, (float)z);
            glTexCoord2f(0.0f, 1.0f); glVertex3f(-500.0f, 0.0f, (float)(z+2));
            glTexCoord2f(160.0f, 1.0f); glVertex3f( 500.0f, 0.0f, (float)(z+2));
            glTexCoord2f(160.0f, 0.0f); glVertex3f( 500.0f, 0.0f, (float)z);
        glEnd();

        // Faixa de Grama (z+2 ate z+4), exceto se ja acabou
        if (z + 2 < 5) {
            glBindTexture(GL_TEXTURE_2D, tex_grama);
            glBegin(GL_QUADS);
                glTexCoord2f(0.0f, 0.0f); glVertex3f(-500.0f, 0.0f, (float)(z+2));
                glTexCoord2f(0.0f, 1.0f); glVertex3f(-500.0f, 0.0f, (float)(z+4));
                glTexCoord2f(160.0f, 1.0f); glVertex3f( 500.0f, 0.0f, (float)(z+4));
                glTexCoord2f(160.0f, 0.0f); glVertex3f( 500.0f, 0.0f, (float)(z+2));
            glEnd();
        }
    }

    // GRAMA - Frente (Z positivo inf, onde galinha nasce)
    glBindTexture(GL_TEXTURE_2D, tex_grama);
    glBegin(GL_QUADS);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(-500.0f, 0.0f, 5.0f);
        glTexCoord2f(0.0f, 160.0f); glVertex3f(-500.0f, 0.0f, 500.0f);
        glTexCoord2f(160.0f, 160.0f); glVertex3f( 500.0f, 0.0f, 500.0f);
        glTexCoord2f(160.0f, 0.0f); glVertex3f( 500.0f, 0.0f, 5.0f);
    glEnd();
    
    glDisable(GL_TEXTURE_2D);
}

// Funcao que isola o desenho dos modelos p/ podermos chama-la 2 vezes (sombra e real)
void desenha_elementos(void) {
    // 1. Desenha Galinha
    glPushMatrix();
        glTranslatef(sapo_x, 0.5f, sapo_z);
        glRotatef(180.0f, 0.0f, 1.0f, 0.0f); // Vira 180 graus (olhando pro -Z)
        desenha_galinha();
    glPopMatrix();

    // 2. Desenha Carros
    for (int i = 0; i < NUM_CARROS; i++) {
        glPushMatrix();
            glTranslatef(carros[i].x, 0.5f, carros[i].z);
            if(carros[i].vel < 0) {
                glRotatef(180.0f, 0.0f, 1.0f, 0.0f);
            }
            if (carros[i].tipo_cor == 0) materialCarroVermelho();
            else materialCarroAzul();
            
            desenha_carro();
        glPopMatrix();
    }

    // 3. Desenha Arvores
    glPushMatrix(); glTranslatef(-6.0f, 0.0f,  2.0f); desenha_arvore(); glPopMatrix();
    glPushMatrix(); glTranslatef( 5.0f, 0.0f, -2.0f); desenha_arvore(); glPopMatrix();
    glPushMatrix(); glTranslatef(-5.0f, 0.0f, -6.0f); desenha_arvore(); glPopMatrix();
    glPushMatrix(); glTranslatef( 5.0f, 0.0f,  6.0f); desenha_arvore(); glPopMatrix();
}


void display(void) {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();

    posiciona_camera();
    aplica_luz();
    
    // Desenha o asfalto primeiro
    glEnable(GL_LIGHTING);
    desenha_chao();

    // ==========================================
    // PASSADA 1: SOMBRAS PLANAS (FASE 3)
    // ==========================================
    glDisable(GL_LIGHTING); // Sombras sao escuras, nao reagem a luz
    glDisable(GL_DEPTH_TEST); // Evita Z-fighting cortando o asfalto
    
    float plano_chao[4] = {0.0f, 1.0f, 0.0f, -0.01f}; // Plano no chao (Y~=0)
    float matriz_sombra[16];
    
    // A matriz e gerada a partir da equacao e da pos_luz que esta no iluminacao.h
    cria_matriz_sombra(plano_chao, pos_luz, matriz_sombra);

    glPushMatrix();
        glMultMatrixf(matriz_sombra); // Achata tudo proximo plano
        glColor3f(0.1f, 0.1f, 0.1f);  // Pinta tudo de preto/cinza
        
        // Chamada 1
        desenha_elementos();
    glPopMatrix();

    // ==========================================
    // PASSADA 2: OBJETOS REAIS
    // ==========================================
    glEnable(GL_DEPTH_TEST);
    glEnable(GL_LIGHTING);
    
    // Chamada 2
    desenha_elementos();

    glutSwapBuffers();
}

int main(int argc, char **argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_RGB | GLUT_DOUBLE | GLUT_DEPTH);
    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("CrossyGL - Sombras Planas (Fase 3)");

    init();

    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    
    glutSpecialFunc(teclado_especial);
    glutTimerFunc(16, atualiza, 0);

    glutMainLoop();
    return 0;
}
