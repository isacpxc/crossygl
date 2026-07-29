#include <GL/glut.h>
#include "materiais.h"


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


void materialPneu(void){
    GLfloat difusa[] ={0.15f, 0.15f, 0.15f, 1.0f};

    GLfloat especular[] ={0.0f, 0.0f, 0.0f, 1.0f};

    GLfloat ambiente[] ={0.05f, 0.05f, 0.05f, 1.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambiente);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, difusa);
    glMaterialfv(GL_FRONT, GL_SPECULAR, especular);

    glMaterialf(GL_FRONT, GL_SHININESS, 0.0f);
}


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
