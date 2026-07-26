#include <GL/glut.h>
#include "modelos.h"
#include "materiais.h"


static void desenhaRoda(void){
    glPushMatrix();

        materialPneu();
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);

        glutSolidTorus(0.10f, 0.15f, 20, 20);

    glPopMatrix();
}

    /*===============
        GALINHA QUADRICULADA
    ===============*/
void desenha_galinha(void){
    // Corpo
    materialGalinha();
    glPushMatrix();
        glScalef(0.6f, 0.6f, 0.7f);
        glutSolidCube(1.0f);
    glPopMatrix();

    // Cabeca
    glPushMatrix();
        glTranslatef(0.0f, 0.5f, 0.3f);
        glScalef(0.3f, 0.4f, 0.3f);
        glutSolidCube(1.0f);
    glPopMatrix();

    // Bico
    materialBico();
    glPushMatrix();
        glTranslatef(0.0f, 0.5f, 0.5f);
        glScalef(0.15f, 0.1f, 0.2f);
        glutSolidCube(1.0f);
    glPopMatrix();

    // Crista
    materialCrista();
    glPushMatrix();
        glTranslatef(0.0f, 0.75f, 0.3f);
        glScalef(0.1f, 0.2f, 0.2f);
        glutSolidCube(1.0f);
    glPopMatrix();

    // Olhos
    materialPreto();
    glPushMatrix();
        glTranslatef(-0.16f, 0.55f, 0.35f);
        glScalef(0.05f, 0.05f, 0.05f);
        glutSolidCube(1.0f);
    glPopMatrix();
    
    glPushMatrix();
        glTranslatef(0.16f, 0.55f, 0.35f);
        glScalef(0.05f, 0.05f, 0.05f);
        glutSolidCube(1.0f);
    glPopMatrix();
    
    // Asas
    materialGalinha();
    glPushMatrix();
        glTranslatef(-0.35f, 0.1f, 0.0f);
        glScalef(0.1f, 0.3f, 0.4f);
        glutSolidCube(1.0f);
    glPopMatrix();

    glPushMatrix();
        glTranslatef(0.35f, 0.1f, 0.0f);
        glScalef(0.1f, 0.3f, 0.4f);
        glutSolidCube(1.0f);
    glPopMatrix();
}


/* ===================
        CARRO
   ===================*/
void desenha_carro(void){
    // chassi
    glPushMatrix();

        glScalef(2.0f,0.5f,1.0f);
        glutSolidCube(1.0f);

    glPopMatrix();

    //cabine
    glPushMatrix();

        glTranslatef(0.0f,0.45f,0.0f);
        glScalef(1.0f,0.5f,0.8f);
        glutSolidCube(1.0f);

    glPopMatrix();

    //roda dianteira esquerda
    materialPneu();

    glPushMatrix();
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
        glTranslatef(-0.60f,-0.25f,0.55f);
        desenhaRoda();

    glPopMatrix();

    //roda dianteira direita
    materialPneu();

    glPushMatrix();
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
        glTranslatef(-0.60f,-0.25f,-0.55f);
        desenhaRoda();

    glPopMatrix();

    //roda traseira esquerda
    materialPneu();

    glPushMatrix();
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
        glTranslatef(0.70f,-0.25f,0.55f);
        desenhaRoda();

    glPopMatrix();

    //roda traseira direita
    materialPneu();

    glPushMatrix();
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
        glTranslatef(0.70f,-0.25f,-0.55f);
        desenhaRoda();

    glPopMatrix();
}

/* ===================
        ARVORE
   ===================*/
void desenha_arvore(void){

    //tronco
    glPushMatrix();

        materialTronco();

        glTranslatef(0.0f, 0.7f, 0.0f);
        glScalef(0.3f, 1.4f, 0.3f);
        glutSolidCube(1.0f);

    glPopMatrix();

    //copa
    glPushMatrix();

        materialFolhas();

        glTranslatef(0.0f, 1.2f, 0.0f);
        glutSolidSphere(0.6f, 20, 20);

    glPopMatrix();

}
