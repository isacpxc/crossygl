#include <GL/glut.h>
#include "materiais.h"

/*
    MATERIAL DA LATARIA
    Objetivo:
    Simular uma superfície metálica brilhante.
    Características:
    - Cor vermelha.
    - Reflexão especular alta.
    - Alto brilho (shininess).
*/

void materialLataria(void){

    GLfloat difusa[] ={1.0f, 0.0f, 0.0f, 1.0f};

    GLfloat especular[] ={1.0f, 1.0f, 1.0f, 1.0f};

    GLfloat ambiente[] ={0.3f, 0.0f, 0.0f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambiente);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, especular);
    glMaterialf(GL_FRONT, GL_SHININESS, 80.0f);
}

void materialCarroVermelho(void){
     GLfloat difusa[]    = {0.8f, 0.0f, 0.0f, 1.0f};
    GLfloat especular[] = {1.0f, 1.0f, 1.0f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, especular);
    glMaterialf(GL_FRONT, GL_SHININESS, 80.0f);
}

void materialCarroAzul(void){
    GLfloat difusa[]    = {0.0f, 0.2f, 0.9f, 1.0f};
    GLfloat especular[] = {1.0f, 1.0f, 1.0f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, especular);
    glMaterialf(GL_FRONT, GL_SHININESS, 80.0f);
}

/*
    MATERIAL DO PNEU
    Objetivo:
    Simular borracha fosca.
    Características:
    - Pouca reflexão.
    - Sem brilho especular perceptível.
*/

void materialPneu(void){
    GLfloat difusa[] ={0.15f, 0.15f, 0.15f, 1.0f};

    GLfloat especular[] ={0.0f, 0.0f, 0.0f, 1.0f};

    GLfloat ambiente[] ={0.05f, 0.05f, 0.05f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambiente);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, especular);

    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
}

/*
    MATERIAIS DA GALINHA
    Objetivo:
    Dar aparência branca fosca para o corpo,
    laranja para o bico e vermelho para a crista.
*/
void materialGalinha(void){
    GLfloat difusa[] ={1.0f, 1.0f, 1.0f, 1.0f};
    GLfloat especular[] ={0.0f, 0.0f, 0.0f, 1.0f};
    GLfloat ambiente[] ={0.3f, 0.3f, 0.3f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambiente);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, especular);
    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
}

void materialBico(void){
    GLfloat difusa[] ={1.0f, 0.5f, 0.0f, 1.0f};
    GLfloat especular[] ={0.0f, 0.0f, 0.0f, 1.0f};
    GLfloat ambiente[] ={0.3f, 0.15f, 0.0f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambiente);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, especular);
    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
}

void materialCrista(void){
    GLfloat difusa[] ={1.0f, 0.0f, 0.0f, 1.0f};
    GLfloat especular[] ={0.0f, 0.0f, 0.0f, 1.0f};
    GLfloat ambiente[] ={0.3f, 0.0f, 0.0f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambiente);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, especular);
    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
}

/*
    MATERIAL DO ASFALTO
    Objetivo:
    Simular uma superfície escura e fosca.
    Características:
    - Cinza escuro.
    - Praticamente sem reflexo.
*/

void materialAsfalto(void){
    GLfloat difusa[] ={0.25f, 0.25f, 0.25f, 1.0f};

    GLfloat especular[] ={0.0f, 0.0f, 0.0f, 1.0f};

    GLfloat ambiente[] ={0.10f, 0.10f, 0.10f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambiente);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, especular);

    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
}

void materialTronco(void){

    GLfloat difusa[] = {0.45f, 0.25f, 0.10f, 1.0f};
    GLfloat sem_brilho[] = {0.0f, 0.0f, 0.0f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, sem_brilho);
    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);

}

void materialFolhas(void){

    GLfloat difusa[] = {0.0f, 0.6f, 0.1f, 1.0f};
    GLfloat sem_brilho[] = {0.0f, 0.0f, 0.0f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, sem_brilho);
    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
}

void materialPreto(){

    GLfloat preto[] = {0.0f,0.0f,0.0f,1.0f};
    GLfloat sem_brilho[] = {0.0f, 0.0f, 0.0f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, preto);
    glMaterialfv(GL_FRONT, GL_SPECULAR, sem_brilho);
    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
}

void materialOlho(){

    GLfloat branco[] = {1.0f,1.0f,1.0f,1.0f};
    GLfloat sem_brilho[] = {0.0f, 0.0f, 0.0f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT_AND_DIFFUSE, branco);
    glMaterialfv(GL_FRONT, GL_SPECULAR, sem_brilho);
    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
}
