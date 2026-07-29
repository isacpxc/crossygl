#include <GL/glut.h>
#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <mmsystem.h>

#include "camera.h"
#include "iluminacao.h"
#include "modelos.h"
#include "materiais.h"
#include "texture_loader.h"
#include "fisica.h"
#include "sombra.h"

GLuint tex_asfalto;
GLuint tex_grama;

int janela_w = 800;
int janela_h = 600;

int estado_jogo = 0;

void init(void) {
    glClearColor(0.5f, 0.8f, 1.0f, 1.0f);
    glEnable(GL_DEPTH_TEST);

    init_iluminacao();
    init_fisica();


    mciSendString("open \"musica.mp3\" type mpegvideo alias bgm", NULL, 0, NULL);
    mciSendString("setaudio bgm volume to 150", NULL, 0, NULL);
    mciSendString("play bgm repeat", NULL, 0, NULL);


    mciSendString("open \"pulo.wav\" type waveaudio alias pulo", NULL, 0, NULL);
    mciSendString("open \"morte.wav\" type waveaudio alias morte", NULL, 0, NULL);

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

void teclado_normal(unsigned char key, int x, int y) {
    if (key == 13) {
        if (estado_jogo == 0 || estado_jogo == 2) {
            init_fisica();
            estado_jogo = 1;
        }
    }
}

void teclado_especial(int key, int x, int y) {
    if (estado_jogo != 1) return;
    move_galinha(key);
    glutPostRedisplay();
}

void atualiza(int value) {
    if (estado_jogo == 1) {
        if (atualiza_fisica() == 1) {
            estado_jogo = 2;
        }
    }
    glutPostRedisplay();
    glutTimerFunc(16, atualiza, 0);
}

void reshape(int w, int h) {
    janela_w = w;
    janela_h = h;
    configura_projecao(w, h);
}

void desenha_texto(const char *string, int x, int y) {
    glDisable(GL_LIGHTING);
    glDisable(GL_TEXTURE_2D);
    glDisable(GL_DEPTH_TEST);
    
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    gluOrtho2D(0, janela_w, 0, janela_h);
    
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();
    
    glColor3f(1.0f, 1.0f, 0.0f);
    glRasterPos2i(x, y);
    while(*string)
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *string++);
        
    glPopMatrix();
    
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
}

void desenha_chao() {
    GLfloat branco[] = {1.0f, 1.0f, 1.0f, 1.0f};
    GLfloat sem_brilho[] = {0.0f, 0.0f, 0.0f, 1.0f};
    glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, branco);
    glMaterialfv(GL_FRONT, GL_SPECULAR, sem_brilho);
    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
    
    glEnable(GL_TEXTURE_2D);


    for (int i = 0; i < MAX_FAIXAS; i++) {
        if (!faixas[i].ativa) continue;
        
        float zc = faixas[i].z_centro;
        float z1 = zc - 1.0f;
        float z2 = zc + 1.0f;
        
        if (faixas[i].tipo == 0) glBindTexture(GL_TEXTURE_2D, tex_grama);
        else glBindTexture(GL_TEXTURE_2D, tex_asfalto);
        
        glBegin(GL_QUADS);
            glTexCoord2f(0.0f, 0.0f); glVertex3f(-500.0f, 0.0f, z1);
            glTexCoord2f(0.0f, 1.0f); glVertex3f(-500.0f, 0.0f, z2);
            glTexCoord2f(160.0f, 1.0f); glVertex3f( 500.0f, 0.0f, z2);
            glTexCoord2f(160.0f, 0.0f); glVertex3f( 500.0f, 0.0f, z1);
        glEnd();
    }
    

    glBindTexture(GL_TEXTURE_2D, tex_grama);
    glBegin(GL_QUADS);
        glTexCoord2f(0.0f, 0.0f); glVertex3f(-500.0f, 0.0f, 11.0f);
        glTexCoord2f(0.0f, 160.0f); glVertex3f(-500.0f, 0.0f, 500.0f);
        glTexCoord2f(160.0f, 160.0f); glVertex3f( 500.0f, 0.0f, 500.0f);
        glTexCoord2f(160.0f, 0.0f); glVertex3f( 500.0f, 0.0f, 11.0f);
    glEnd();
    
    glDisable(GL_TEXTURE_2D);
}


void desenha_elementos(void) {

    glPushMatrix();
        glTranslatef(galinha_x, 0.5f, galinha_z);
        glRotatef(180.0f, 0.0f, 1.0f, 0.0f);
        desenha_galinha();
    glPopMatrix();


    for (int i = 0; i < MAX_FAIXAS; i++) {
        if (!faixas[i].ativa) continue;
        
        if (faixas[i].tipo == 1) {
            glPushMatrix();
                glTranslatef(faixas[i].carro_x, 0.5f, faixas[i].z_centro);
                if(faixas[i].carro_vel < 0) {
                    glRotatef(180.0f, 0.0f, 1.0f, 0.0f);
                }
                if (faixas[i].carro_tipo_cor == 0) materialCarroVermelho();
                else materialCarroAzul();
                
                desenha_carro();
            glPopMatrix();
        } else {
            glPushMatrix();
                glTranslatef(faixas[i].arvore_x[0], 0.0f, faixas[i].z_centro);
                desenha_arvore();
            glPopMatrix();
            
            glPushMatrix();
                glTranslatef(faixas[i].arvore_x[1], 0.0f, faixas[i].z_centro);
                desenha_arvore();
            glPopMatrix();
        }
    }
}


void display(void) {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();


    posiciona_camera(galinha_z);
    aplica_luz();
    

    glEnable(GL_LIGHTING);
    desenha_chao();


    glDisable(GL_LIGHTING);
    glDisable(GL_DEPTH_TEST);
    
    float plano_chao[4] = {0.0f, 1.0f, 0.0f, -0.01f};
    float matriz_sombra[16];
    

    cria_matriz_sombra(plano_chao, pos_luz, matriz_sombra);

    glPushMatrix();
        glMultMatrixf(matriz_sombra);
        glColor3f(0.1f, 0.1f, 0.1f);
        

        desenha_elementos();
    glPopMatrix();


    glEnable(GL_DEPTH_TEST);
    glEnable(GL_LIGHTING);
    

    desenha_elementos();


    char hud[50];
    if (estado_jogo == 0) {
        desenha_texto("CROSSYGL", janela_w/2 - 50, janela_h/2 + 20);
        desenha_texto("Pressione ENTER para jogar", janela_w/2 - 120, janela_h/2 - 20);
    } else if (estado_jogo == 1) {
        sprintf(hud, "Passos: %d", pontuacao);
        desenha_texto(hud, 20, janela_h - 30);
    } else if (estado_jogo == 2) {
        desenha_texto("GAME OVER!", janela_w/2 - 55, janela_h/2 + 30);
        sprintf(hud, "Voce deu %d passos", pontuacao);
        desenha_texto(hud, janela_w/2 - 80, janela_h/2);
        desenha_texto("Pressione ENTER para tentar novamente", janela_w/2 - 170, janela_h/2 - 30);
    }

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
    
    glutKeyboardFunc(teclado_normal);
    glutSpecialFunc(teclado_especial);
    glutTimerFunc(16, atualiza, 0);

    glutMainLoop();
    return 0;
}
