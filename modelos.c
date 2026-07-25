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
        SAPO
    ===============*/
void desenha_sapo(void){

    /* sapo desenhado na origem*/
    materialSapo();
    //corpo
    glPushMatrix();

        glScalef(1.1f,0.8f,1.3f);
        //glutSolidCube(1.0f);
        glutSolidSphere(0.6f, 30, 30);

    glPopMatrix();

    //cabeça
    glPushMatrix();

        glTranslatef(0.0f,0.40f,0.40f);
        glScalef(0.7f,0.5f,0.7f);
        //glutSolidCube(1.0f);
        glutSolidSphere(0.5f,30,30);

    glPopMatrix();

    //olho esquerdo
    glPushMatrix();

        materialOlho();
        glTranslatef(-0.20f,0.60f,0.60f);
        glutSolidSphere(0.14f,20,20);

    glPopMatrix();

    //olho direito
    glPushMatrix();

        materialOlho();
        glTranslatef(0.20f,0.60f,0.60f);
        glutSolidSphere(0.14f,20,20);

    glPopMatrix();

    //pupila esquerda
    glPushMatrix();

        materialPreto();
        glTranslatef(-0.25f,0.65f,0.70f);
        glutSolidSphere(0.06f,15,15);

    glPopMatrix();

    // pupila direita
    glPushMatrix();

        materialPreto();
        glTranslatef(0.25f,0.65f,0.70f);
        glutSolidSphere(0.06f,15,15);

    glPopMatrix();


    //pernas traseiras
    glPushMatrix();

        glTranslatef(-0.7f,-0.2f,0);
        glScalef(0.8f,0.3f,0.5f);
        glutSolidSphere(0.5f,20,20);

    glPopMatrix();

    glPushMatrix();

        glTranslatef(0.5f,-0.3f,0);
        glScalef(0.5f,0.3f,0.7f);
        glutSolidSphere(0.4f,20,20);

    glPopMatrix();
}


/* ===================
        CARRO
   ===================*/
void desenha_carro(void){
    /*
        O carro também nasce na origem.
        O centro do chassi fica em (0,0,0). */

    //chassi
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
        ÁRVORE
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
