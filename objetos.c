#include "objetos.h"
#include "materiais.h"
#include <GL/glut.h>
#include <math.h>

void desenha_carro(float x, float y, float z, float rotacaoY){
    glPushMatrix();
    glTranslatef(x, y, z);
    glRotatef(rotacaoY, 0.0f, 1.0f, 0.0f);

    glPushMatrix();
    material_lateral();
    glTranslatef(0.0f, 0.3f, 0.0f);
    glScalef(1.2f, 0.4f, 0.8f);
    glutSolidCube(1.0f);
    glPopMatrix();

    glPushMatrix();
    material_vidro();
    glTranslatef(0.0f, 0.3f, 0.0f);
    glScalef(1.2f, 0.4f, 0.8f);
    glutSolidCube(1.0);
    glPopMatrix();

    glPushMatrix();
    material_lataria();
    glTranslatef(0.5f, 0.45f, 0.0f);
    glScale(0.12f, 0.12f, 0.08f);
    glutSolidSphere(1.0, 20, 20);
    glPopMatrix();

    glPushMatrix();
    material_farol();
    glTranslatef(-0.65f, 0.3f, 0.3f);
    glScale(0.10f, 0.10f, 0.06f);
    GlutSolidSphere(1.0, 20, 20);
    glPopMatrix();

    glPushMatrix();
    material_farol();
    glTranslatef(-0.65f, 0.3f, 0.3f);
    glScale(0.10f, 0.10f, 0.06f);
    glutSolidSphere(1.0, 20, 20);
    glPopMatrix();
  
    glPushMatrix();
    material_pneu();
    glTranslatef(0.4f, 0.1f, -0.6f);
    glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
    glScalef(0.2f, 0.2f, 0.1f);
    glutSolidSphere(1.0, 20, 20);
    glPopMatrix();

    glPushMatrix();
    material_sapo();
    glTranslatef(0.25f, -0.1f, -0.18f);
    glRotatef(-20.0f, 0.0f, 0.0f, 1.0f);
    glScalef(0.12f, 0.06f, 0.08f);
    glutSolidSphere(1.0, 15, 15);
    glPopMatrix();

    glPushMatrix();
    material_sapo();
    glTranslatef(0.25f, -0.1f, 0.18f);
    glRotatef(20.0f, 0.0f, 0.0f, 1.0f);
    glScale(0.12f, 0.06f, 0.08f);
    glutSolidSphere(1.0, 15, 15);
    glPopMatrix();

    glPopMatrix();
}