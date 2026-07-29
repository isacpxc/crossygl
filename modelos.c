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


void desenha_galinha(void){

    materialGalinha();
    glPushMatrix();
        glScalef(0.6f, 0.6f, 0.7f);
        glutSolidCube(1.0f);
    glPopMatrix();


    glPushMatrix();
        glTranslatef(0.0f, 0.5f, 0.3f);
        glScalef(0.3f, 0.4f, 0.3f);
        glutSolidCube(1.0f);
    glPopMatrix();


    materialBico();
    glPushMatrix();
        glTranslatef(0.0f, 0.5f, 0.5f);
        glScalef(0.15f, 0.1f, 0.2f);
        glutSolidCube(1.0f);
    glPopMatrix();


    materialCrista();
    glPushMatrix();
        glTranslatef(0.0f, 0.75f, 0.3f);
        glScalef(0.1f, 0.2f, 0.2f);
        glutSolidCube(1.0f);
    glPopMatrix();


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



void desenha_carro(void){

    glPushMatrix();

        glScalef(2.0f,0.5f,1.0f);
        glutSolidCube(1.0f);

    glPopMatrix();


    glPushMatrix();

        glTranslatef(0.0f,0.45f,0.0f);
        glScalef(1.0f,0.5f,0.8f);
        glutSolidCube(1.0f);

    glPopMatrix();


    materialPneu();

    glPushMatrix();
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
        glTranslatef(-0.60f,-0.25f,0.55f);
        desenhaRoda();

    glPopMatrix();


    materialPneu();

    glPushMatrix();
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
        glTranslatef(-0.60f,-0.25f,-0.55f);
        desenhaRoda();

    glPopMatrix();


    materialPneu();

    glPushMatrix();
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
        glTranslatef(0.70f,-0.25f,0.55f);
        desenhaRoda();

    glPopMatrix();


    materialPneu();

    glPushMatrix();
        glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
        glTranslatef(0.70f,-0.25f,-0.55f);
        desenhaRoda();

    glPopMatrix();
}


void desenha_arvore(void){


    glPushMatrix();

        materialTronco();

        glTranslatef(0.0f, 0.7f, 0.0f);
        glScalef(0.3f, 1.4f, 0.3f);
        glutSolidCube(1.0f);

    glPopMatrix();


    glPushMatrix();

        materialFolhas();

        glTranslatef(0.0f, 1.2f, 0.0f);
        glutSolidSphere(0.6f, 20, 20);

    glPopMatrix();

}
